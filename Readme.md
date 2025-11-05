# HL7 API Demo

## Overview
This is a C++ HL7 (Health Level Seven) API demonstration application that simulates HL7 message exchanges between healthcare systems. 
The demo showcases various HL7 message types including ORU^R01, QRY^Q02, and their corresponding acknowledgment messages.

## Prerequisites
- Visual Studio 2010
- Windows Operating System
- Basic understanding of HL7 protocol

## Build Instructions

### 1. Open Solution
- Launch Visual Studio 2010
- Open `CALisDemo_VS2010.sln` solution file

### 2. Configure Build
- Select **Release** configuration from the build configuration dropdown
- Ensure target platform is set to **Win32**

### 3. Compile
- Press `F7` or select `Build` → `Build Solution`
- Wait for compilation to complete successfully

### 4. Run Application
- Navigate to `Release\` directory in your project folder
- Execute `ApiDemo.exe`
- Alternatively, press `Ctrl + F5` in Visual Studio to run without debugging

## Features

### Message Types Demonstrated

#### Send Messages:
- **ORU^R01** - Observation Result Unsolicited Message
- **QRY^Q02** - Query Message

#### Receive Messages:
- **ACK^R01** - Acknowledgment for ORU
- **QCK^Q02** - Quick Response Query
- **DSR^Q03** - Detailed Structured Response
- **ACK^Q03** - Acknowledgment for Query

## HL7 Message Flow

### ORU^R01 Flow:
```
[SEND] ==> ORU^R01 (Observation Results)
[RECEIVE] <== ACK^R01 (Acknowledgment)
```

### Query Flow:
```
[SEND] ==> QRY^Q02 (Query Request)
[RECEIVE] <== QCK^Q02 (Quick Response)
[RECEIVE] <== DSR^Q03 (Detailed Response)
[SEND] ==> ACK^Q03 (Acknowledgment)
```

## DSC Continuation Protocol

### Single Sample Response:
```
DSC|-1|
```

### Multiple Samples Response:
```
DSC|0| ... DSC|1| ... DSC|2| ... DSC|-1|
```

**Note**: It is recommended to send QCK^Q02 and DSR^Q03 messages with an interval of about 1 second.

## Project Structure

```
├── test/
│   ├── TestORU_R01.h      // ORU^R01 message test
│   ├── TestACK_R01.h      // ACK^R01 message test
│   ├── TestQRY_Q02.h      // QRY^Q02 message test
│   ├── TestQCK_Q02.h      // QCK^Q02 message test
│   ├── TestDSR_Q03.h      // DSR^Q03 message test
│   └── TestACK_Q03.h      // ACK^Q03 message test
├── ColorfulHL7Printer.h   // Colorful output utility
└── main.cpp              // Application entry point
```

## Technical Details

- **Language**: C++
- **Compiler**: Visual Studio 2010
- **Standard**: C++98/03 compatible
- **Dependencies**: Windows API for console coloring