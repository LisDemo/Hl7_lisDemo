# HL7 API Guide

## Introduction

This guide provides comprehensive documentation for using the HL7 (Health Level Seven) API in the CALisDemo project. The API enables communication between Laboratory Information Systems (LIS) and healthcare information systems by implementing standard HL7 message protocols.

## Overview

The HL7 API is organized into three main layers:
- **Segments Layer** - Individual HL7 segment components (MSH, PID, OBR, OBX, etc.)
- **Messages Layer** - Complete HL7 message implementations
- **Adapters Layer** - High-level interfaces for creating and parsing specific message types

## Supported Message Types

### Outgoing Messages (Send)
- **ORU^R01** - Observation Result Unsolicited Message
  - Patient results transmission
  - Calibration data transmission
  - Quality control data transmission
- **QRY^Q02** - Query Message
  - Request for patient or sample information

### Incoming Messages (Receive)
- **ACK^R01** - General Acknowledgment Message
- **QCK^Q02** - Quick Response Query Message
- **DSR^Q03** - Detailed Structured Response Message
- **ACK^Q03** - Query Acknowledgment Message

## Quick Start

### Basic Usage Pattern

All message types follow a consistent usage pattern:

```cpp
// 1. Create an adapter for the desired message type
CORU_R01Adapter adapter;

// 2. Set sender information
adapter.SetSendApp("YOUR_APP_NAME");
adapter.SetSendFac("YOUR_FACILITY_NAME");

// 3. Create and populate the data structure
CPatientInfo patientInfo;
patientInfo.setSampleID("20240001");
patientInfo.setPatName("SMITH");
patientInfo.setPatSex("M");
// ... set other required fields

// 4. Generate the HL7 message
std::string hl7Message = adapter.Inital(patientInfo, messageCount);

// 5. Send the message (network implementation not included in API)
// sendToLisSystem(hl7Message);

// 6. Parse incoming messages (for acknowledgment/response)
CORU_R01Adapter parseAdapter;
CPatientInfo parsedData;
parseAdapter.Parser(incomingMessage, parsedData);
```

## Detailed API Reference

### Core Data Structures

#### CPatientInfo
Contains patient and sample information for ORU^R01 messages.

**Key Methods:**
```cpp
// Sample identification
void setSampleID(const std::string& sampleID);
void setSampleBarCode(const std::string& barcode);
void setSampleType(const std::string& type);  // SERUM, PLASMA, etc.

// Patient demographics
void setPatName(const std::string& name);
void setPatSex(const std::string& sex);      // M, F, U
void setPatAge(const std::string& age);
void setPatAgeUnit(const std::string& unit); // YEAR, MONTH, DAY

// Patient location and identifiers
void setPatInHospitalNo(const std::string& hospitalNo);
void setPatOutHospitalNo(const std::string& patientNo);
void setPatBedNo(const std::string& bedNo);
void setPatDepartment(const std::string& dept);
void setPatDoctor(const std::string& doctor);
void setPatOperator(const std::string& operator);

// Additional information
void setPatCommentary(const std::string& comments);
void setPatCheckDate(const std::string& date);      // YYYY-MM-DD
void setPatEmergencyFlag(const std::string& flag);  // 0 or 1

// Results
void setPatResult(const std::vector<CSamResult>& results);
```

#### CSamResult
Represents a single laboratory test result.

**Key Methods:**
```cpp
void setItemCode(const std::string& code);        // Test code
void setItemName(const std::string& name);        // Test name
void setItemResult(const std::string& result);    // Numeric result
void setItemAbs(const std::string& absorbance);   // Absorbance value
void setItemUnit(const std::string& unit);        // Unit of measurement
void setItemValueRange(const std::string& range); // Reference range
```

#### CQRY_Q02Condition
Contains query parameters for QRY^Q02 messages.

**Key Methods:**
```cpp
void setQueryBarCode(const std::string& barcode);
void setQueryTime(const std::string& time);          // Current timestamp
void setQueryID(const std::string& id);              // Unique query ID
void setQueryRangeStartTime(const std::string& start); // YYYYMMDDHHMMSS
void setQueyRangeEndTime(const std::string& end);     // YYYYMMDDHHMMSS
```

### Message Adapters

#### CORU_R01Adapter
Handles ORU^R01 messages for transmitting patient results.

```cpp
class CORU_R01Adapter : public CAbstractAdapter
{
public:
    // Generate HL7 message from patient data
    std::string Inital(const CPatientInfo& patient, int messageCount);

    // Parse incoming ORU^R01 message
    bool Parser(const std::string& message, CPatientInfo& patient);
};
```

**Usage Example:**
```cpp
CORU_R01Adapter adapter;
adapter.SetSendApp("LAB_SYSTEM");
adapter.SetSendFac("MAIN_LAB");

CPatientInfo patient;
patient.setSampleID("20240001");
patient.setPatName("SMITH");
patient.setPatSex("M");

// Add test results
std::vector<CSamResult> results;
CSamResult result;
result.setItemCode("1");
result.setItemName("ALT");
result.setItemResult("25.5");
result.setItemUnit("U/L");
result.setItemValueRange("10.0-40.0");
results.push_back(result);
patient.setPatResult(results);

// Generate HL7 message
std::string hl7Message = adapter.Inital(patient, 1);
```

#### CQRY_Q02Adapter
Handles QRY^Q02 query messages.

```cpp
class CQRY_Q02Adapter : public CAbstractAdapter
{
public:
    // Generate query message
    std::string Inital(const CQRY_Q02Condition& condition);

    // Parse query response
    bool Parser(const std::string& message, CQRY_Q02Condition& condition);
};
```

**Usage Example:**
```cpp
CQRY_Q02Adapter adapter;
adapter.SetSendApp("LAB_SYSTEM");
adapter.SetSendFac("MAIN_LAB");

CQRY_Q02Condition condition;
condition.setQueryBarCode("123456789");
condition.setQueryTime(GetCurTimeString());  // Get current timestamp
condition.setQueryID("Q001");
condition.setQueryRangeStartTime("20240101000000");
condition.setQueyRangeEndTime("20241231235959");

std::string queryMessage = adapter.Inital(condition);
```

### Specialized Adapters

#### CORU_R01_CALIBAdapter
Handles calibration data transmission.

```cpp
CCalibInfo calib;
calib.setCalibItemCode("6");
calib.setCalibItemName("ALT");
calib.setCalibTime("20240325121000");
calib.setCalibMethod("Spline");
calib.setCalibratorNum("3");

// Set calibrator information
std::vector<std::string> codes, names, lots, dates, concs, levels, abs;
codes.push_back("1"); codes.push_back("2"); codes.push_back("3");
names.push_back("WATER"); names.push_back("CALIB1"); names.push_back("CALIB2");
// ... populate other vectors
calib.setCalibratorCodeVec(codes);
calib.setCalibratorNameVec(names);
// ... set other calibrator data

CORU_R01_CALIBAdapter adapter;
std::string calibMessage = adapter.Inital(calib, 1);
```

#### CORU_R01_QCAdapter
Handles quality control data transmission.

```cpp
CQCInfo qc;
qc.setQCItemCode("7");
qc.setQCItemName("AST");
qc.setQCTime("20240101120000");
qc.setQCNum("2");

// Set QC control information
std::vector<std::string> codes, names, lots, dates, levels, means, sds, concs;
codes.push_back("1"); codes.push_back("2");
names.push_back("QC1"); names.push_back("QC2");
// ... populate QC data
qc.setQCCodeVec(codes);
qc.setQCNameVec(names);
// ... set other QC data

CORU_R01_QCAdapter adapter;
std::string qcMessage = adapter.Inital(qc, 1);
```

## Message Flow Examples

### Complete ORU Workflow
```cpp
// 1. Send patient results
CORU_R01Adapter sendAdapter;
sendAdapter.SetSendApp("LAB_SYSTEM");
sendAdapter.SetSendFac("MAIN_LAB");

CPatientInfo patient;
// ... populate patient data
std::string oruMessage = sendAdapter.Inital(patient, 1);

// 2. Receive acknowledgment
std::string ackResponse = receiveFromLisSystem();
CACK_R01Adapter ackAdapter;
CACKStatus ackStatus;
ackAdapter.Parser(ackResponse, ackStatus);

// Check acknowledgment status
if (ackStatus.getStatus() == "AA") {
    // Application Accept - message processed successfully
} else if (ackStatus.getStatus() == "AE") {
    // Application Error - processing failed
}
```

### Complete Query Workflow
```cpp
// 1. Send query
CQRY_Q02Adapter queryAdapter;
queryAdapter.SetSendApp("LAB_SYSTEM");
queryAdapter.SetSendFac("MAIN_LAB");

CQRY_Q02Condition condition;
// ... populate query conditions
std::string queryMessage = queryAdapter.Inital(condition);

// 2. Receive quick response
std::string qckResponse = receiveFromLisSystem();
CQCK_Q02Adapter qckAdapter;
CQCKStatus qckStatus;
qckAdapter.Parser(qckResponse, qckStatus);

// 3. Receive detailed response (may be multiple messages)
bool continueReceiving = true;
while (continueReceiving) {
    std::string dsrResponse = receiveFromLisSystem();
    CDSR_Q03Adapter dsrAdapter;
    CDSCInfo dscInfo;
    dsrAdapter.Parser(dsrResponse, dscInfo);

    // Process patient data from response
    std::vector<CPatientInfo> patients;
    dscInfo.getPatientData(patients);

    // Check DSC segment for continuation
    if (dscInfo.getContinuationPointer() == "-1") {
        continueReceiving = false; // Last message
    }
}

// 4. Send acknowledgment for query response
CACK_Q03Adapter ackAdapter;
CACKStatus ackStatus;
ackStatus.setStatus("AA"); // Accept
ackStatus.setMessageID(queryMessageID);
std::string ackMessage = ackAdapter.Inital(ackStatus);
```

## Error Handling

### Message Validation
The API provides basic validation but users should implement additional validation:

```cpp
// Check for required fields
if (patient.getSampleID().empty() || patient.getPatName().empty()) {
    // Handle missing required data
}

// Validate message structure
if (hl7Message.empty() || !hl7Message.compare(0, 3, "MSH")) {
    // Handle invalid message
}
```

### Network Error Handling
```cpp
try {
    std::string response = sendToLisSystem(hl7Message);
    if (response.empty()) {
        // Handle network timeout or connection error
    }
} catch (const std::exception& e) {
    // Handle network exceptions
    logError("Network error: " + std::string(e.what()));
}
```

## Best Practices

1. **Always set sender information** before calling `Inital()`
2. **Validate required fields** before message generation
3. **Implement proper error handling** for network operations
4. **Use appropriate timestamp formats** (YYYYMMDDHHMMSS for HL7)
5. **Handle message acknowledgments** properly
6. **Implement retry logic** for failed transmissions
7. **Log all message exchanges** for troubleshooting
8. **Follow HL7 encoding rules** for special characters

## Utility Functions

### Timestamp Generation
```cpp
// Get current timestamp in HL7 format
std::string GetCurTimeString() {
    time_t now = time(0);
    tm* ltm = localtime(&now);
    char buffer[15];
    sprintf(buffer, "%04d%02d%02d%02d%02d%02d",
            ltm->tm_year + 1900, ltm->tm_mon + 1, ltm->tm_mday,
            ltm->tm_hour, ltm->tm_min, ltm->tm_sec);
    return std::string(buffer);
}
```

### Message Display
Use the provided ColorfulHL7Printer for formatted console output:

```cpp
ColorfulHL7Printer printer;
printer.Print(hl7Message);  // Displays message with segment highlighting
```

## Troubleshooting

### Common Issues

1. **Empty message returned** - Check required fields and sender settings
2. **Parse failures** - Verify message format and encoding
3. **Connection timeouts** - Implement proper timeout handling
4. **Character encoding issues** - Ensure proper handling of non-ASCII characters

### Debug Mode
Enable logging to trace message processing:

```cpp
#define LOG_TAG "MyApp"
LOG_TRACE(LOG_TAG, "Sending message: %s", hl7Message.c_str());
```

## Integration Notes

- The API generates HL7 messages in ER7 format (pipe-delimited)
- Network transmission implementation is not included
- Each message should have a unique message control ID
- Follow your LIS system's specific requirements for field values
- Implement proper message sequencing for multi-message exchanges

# Multi-Language Implementations

The HL7 API is available in multiple programming languages to facilitate integration with different systems and platforms.

## Python Implementation

### Overview

The Python implementation provides a pure Python client for HL7 message handling with equivalent functionality to the C++ API. It's designed for modern Python applications and includes built-in networking capabilities.

### Installation

```bash
# Clone or download the Python examples
cd examples/python

# Install optional dependencies (for enhanced functionality)
pip install -r requirements.txt
```

### Key Features

- **Pure Python implementation** - No external dependencies required
- **Type hints** - Full type annotations for better IDE support
- **Network client** - Built-in TCP/IP communication
- **Async support** - Asynchronous message sending capabilities
- **Comprehensive logging** - Built-in logging framework
- **DSC protocol** - Automatic handling of continuation messages

### Quick Start with Python

```python
from hl7_client import HL7Client, PatientInfo, SamResult, QRY_Q02Condition

# Initialize client
client = HL7Client(host="localhost", port=2575,
                  sending_app="PYTHON_CLIENT", sending_fac="PYTHON_LAB")

# Create patient data
patient = PatientInfo()
patient.sample_id = "20240001"
patient.pat_name = "SMITH^JOHN"
patient.pat_sex = "M"

# Add test result
result = SamResult()
result.item_code = "1"
result.item_name = "ALT"
result.item_result = "25.5"
result.item_unit = "U/L"
patient.results.append(result)

# Send ORU message
response, ack_status = client.send_oru_r01(patient)
print(f"Status: {ack_status}")

# Send query
condition = QRY_Q02Condition()
condition.query_id = "Q001"
condition.query_barcode = "123456789"
condition.setTimeRangeLastDays(30)

response, qck_status, patients = client.send_query(condition)
print(f"Found {len(patients)} patient records")
```

### Python Class Structure

```
hl7_client.py
├── HL7Client              # Main client class
├── ORU_R01MessageBuilder  # ORU message builder
├── QRY_Q02MessageBuilder  # Query message builder
├── HL7MessageParser      # Message parsing
├── PatientInfo           # Patient data model
├── SamResult            # Test result model
└── QRY_Q02Condition     # Query condition model
```

### Running the Python Demo

```bash
# Start the mock HL7 server (for testing)
python ../network/hl7_server.py --port 2575

# In another terminal, run the demo
python hl7_client.py

# Run tests
pytest test_hl7_client.py -v
```

## Java Implementation

### Overview

The Java implementation provides a robust, enterprise-ready HL7 client with comprehensive error handling, logging, and configuration management. It's built with modern Java practices and supports concurrent operations.

### Build and Installation

```bash
# Navigate to Java examples directory
cd examples/java

# Compile and package with Maven
mvn clean compile

# Run tests
mvn test

# Create executable JAR
mvn package

# Run the application
java -jar target/hl7-java-client-1.0.0.jar
```

### Dependencies

- **Java 11+** - Minimum Java version required
- **SLF4J + Logback** - Logging framework
- **Jackson** - JSON processing (for configuration)
- **Apache Commons** - Utility libraries
- **JUnit 5** - Testing framework

### Key Features

- **Enterprise ready** - Thread-safe and production-ready
- **Comprehensive logging** - Structured logging with multiple levels
- **Configuration management** - Flexible configuration options
- **Async operations** - CompletableFuture support
- **Extensive testing** - Full unit test coverage
- **Network resilience** - Timeout handling and error recovery

### Quick Start with Java

```java
import com.hl7.client.HL7Client;
import com.hl7.client.model.PatientInfo;
import com.hl7.client.model.SamResult;
import com.hl7.client.model.QRY_Q02Condition;

// Initialize client
HL7Client client = new HL7Client("localhost", 2575, "JAVA_CLIENT", "JAVA_LAB");

// Test connection
if (client.testConnection()) {
    // Create patient data
    PatientInfo patient = new PatientInfo();
    patient.setSampleId("20240001");
    patient.setPatName("SMITH^JOHN");
    patient.setPatSex("M");

    // Add test result
    SamResult result = new SamResult("1", "ALT", "25.5", "U/L", "10.0-40.0", "N");
    patient.addResult(result);

    // Send ORU message
    HL7Response response = client.sendORU_R01(patient);
    System.out.println("Status: " + response.getStatus());

    // Send query
    QRY_Q02Condition condition = new QRY_Q02Condition("Q001", "123456789");
    condition.setTimeRangeLastDays(30);

    QueryResponse queryResponse = client.sendQRY_Q02(condition);
    System.out.println("Found " + queryResponse.getPatients().size() + " records");
}

client.close();
```

### Java Package Structure

```
src/main/java/com/hl7/client/
├── HL7Client.java              # Main client class
├── Main.java                   # Demo application
├── model/
│   ├── PatientInfo.java        # Patient data model
│   ├── SamResult.java          # Test result model
│   └── QRY_Q02Condition.java   # Query condition model
├── builder/
│   ├── HL7MessageBuilder.java  # Base message builder
│   ├── ORU_R01MessageBuilder.java  # ORU message builder
│   └── QRY_Q02MessageBuilder.java  # Query message builder
└── parser/
    ├── HL7MessageParser.java   # Message parsing
    └── response/
        ├── HL7Response.java    # Response wrapper
        └── QueryResponse.java  # Query response wrapper
```

### Running the Java Demo

```bash
# Start the mock HL7 server (for testing)
python ../network/hl7_server.py --port 2575

# In another terminal, run the Java demo
cd examples/java
mvn exec:java -Dexec.mainClass="com.hl7.client.Main"

# Or run the packaged JAR
java -jar target/hl7-java-client-1.0.0.jar
```

## Network Communication Examples

### Mock HL7 Server

A Python-based mock HL7 server is provided for testing and demonstration purposes:

```bash
# Start the server
python examples/network/hl7_server.py --host localhost --port 2575

# Available options:
# --host    : Host to bind to (default: localhost)
# --port    : Port to listen on (default: 2575)
# --debug   : Enable debug logging
```

### Server Features

- **TCP/IP server** - Handles concurrent client connections
- **Message validation** - Validates incoming HL7 messages
- **Response generation** - Generates appropriate ACK, QCK, and DSR responses
- **Patient database** - Simulated patient data for query responses
- **DSC protocol** - Supports continuation protocol for multi-message responses
- **Logging** - Comprehensive logging of all message exchanges

### Testing Scenarios

1. **ORU Workflow**: Send ORU^R01 → Receive ACK^R01
2. **Query Workflow**: Send QRY^Q02 → Receive QCK^Q02 → Receive DSR^Q03 → Send ACK^Q03
3. **Error Handling**: Test various error conditions and responses
4. **Concurrent Connections**: Multiple simultaneous client connections

## Cross-Language Interoperability

All implementations (C++, Python, Java) are designed to be compatible with each other:

- **Message format** - All generate standard HL7 ER7 format messages
- **Network protocol** - Standard TCP/IP communication
- **Message structure** - Identical segment and field organization
- **Error handling** - Consistent error response patterns

### Example: Python Client → Java Server → C++ Parser

```python
# Python client sends message
client = HL7Client()
response, status = client.send_oru_r01(patient)
```

```java
// Java server receives and processes
String message = receiveFromNetwork();
HL7Message parsed = parser.parse(message);
```

```cpp
// C++ system can also parse the same message
CORU_R01Adapter adapter;
CPatientInfo patient;
adapter.Parse(message, patient);
```

## Performance Considerations

### Python Performance
- **I/O bound operations** - Use async/await for network operations
- **Memory usage** - Monitor memory with large message volumes
- **Concurrency** - Use threading for concurrent message processing

### Java Performance
- **JVM tuning** - Adjust heap size for high-throughput applications
- **Connection pooling** - Reuse connections for better performance
- **Async processing** - Leverage CompletableFuture for non-blocking operations

### Best Practices
1. **Connection reuse** - Maintain persistent connections when possible
2. **Message validation** - Validate messages before sending
3. **Error handling** - Implement robust error handling and retry logic
4. **Logging** - Use structured logging for debugging and monitoring
5. **Testing** - Test with both mock and real HL7 systems

## Deployment Considerations

### Python Deployment
- **Virtual environments** - Use venv or conda for dependency isolation
- **Containerization** - Docker images for consistent deployment
- **Process management** - Use systemd or similar for production

### Java Deployment
- **Application servers** - Deploy on Tomcat, JBoss, or similar
- **Containers** - Docker with OpenJDK or Oracle JDK
- **Monitoring** - Use JMX for runtime monitoring

### Security
- **TLS/SSL** - Encrypt network communications
- **Authentication** - Implement appropriate authentication mechanisms
- **Access control** - Restrict access to HL7 endpoints
- **Audit logging** - Log all message exchanges for compliance

For more detailed examples, refer to the ApiDemo project included in the solution.