# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Project Overview

This is a C++ HL7 (Health Level Seven) API demonstration application built with Visual Studio 2010. The project simulates HL7 message exchanges between healthcare systems, specifically for Laboratory Information Systems (LIS). The solution consists of two main projects:

1. **LISHL7Interface** - A dynamic library containing the HL7 message parsing and generation API
2. **ApiDemo** - A console application that demonstrates the HL7 API usage

## Build System

### Solution Structure
- **Solution File**: `CALisDemo_VS2010.sln` (Visual Studio 2010 format)
- **Project Configurations**: Debug|Win32 and Release|Win32
- **Platform**: Win32 only

### Build Commands
```bash
# Build the entire solution in Release mode
# Open in Visual Studio 2010 and press F7 or Build -> Build Solution

# Alternative: Build from command line using MSBuild
msbuild CALisDemo_VS2010.sln /p:Configuration=Release /p:Platform=Win32
```

### Build Output
- **LISHL7Interface**: Produces `LISHL7Interface.dll` and `LISHL7Interface.lib` in `LISHL7Interface/Release/`
- **ApiDemo**: Produces `ApiDemo.exe` in `Release/`

## Dependencies

### Third-Party Libraries
- **Boost Regex 1.56**: Located at `LISHL7Interface/ThirdParty/Boost/`
  - Library: `libboost_regex-vc100-mt-1_56.lib`
  - Used for HL7 message pattern matching and parsing
- **Apache log4cxx**: Located at `LISHL7Interface/ThirdParty/log4cxx/`
  - Library: `log4cxx.lib`
  - Used for logging functionality

### Include Paths
The projects use these additional include directories:
- `$(SolutionDir)LISHL7Interface/API` - Core HL7 API headers
- `$(SolutionDir)LISHL7Interface/ThirdParty/Boost` - Boost headers
- `$(SolutionDir)LISHL7Interface/ThirdParty/log4cxx` - log4cxx headers
- `$(SolutionDir)LISHL7Interface/ThirdParty/log4cxx/include` - Additional log4cxx headers

## Architecture

### Core Components

#### LISHL7Interface Library
```
LISHL7Interface/API/
├── adapter/          # Message adapters for different HL7 message types
├── messages/         # Complete HL7 message implementations
├── segments/         # Individual HL7 segment implementations
└── HL7MsgAPI.h      # Main API export definitions
```

**Key Classes:**
- `CHL7Generic` - Base class for HL7 components
- `CHL7Segment` - Base class for HL7 segments (MSH, PID, OBR, OBX, etc.)
- `CAbstractAdapter` - Base class for message type adapters
- Message-specific adapters in `adapter/` directory
- Complete message implementations in `messages/` directory

#### ApiDemo Application
```
ApiDemo/
├── test/            # Test classes for each HL7 message type
├── ColorfulHL7Printer.h/cpp  # Console output formatting
└── main.cpp         # Demo application entry point
```

### Supported HL7 Message Types

**Send Messages:**
- `ORU^R01` - Observation Result Unsolicited Message
- `QRY^Q02` - Query Message

**Receive Messages:**
- `ACK^R01` - Acknowledgment for ORU
- `QCK^Q02` - Quick Response Query
- `DSR^Q03` - Detailed Structured Response
- `ACK^Q03` - Acknowledgment for Query

### Message Flow Demonstrations

1. **ORU Flow**: ORU^R01 (send) → ACK^R01 (receive)
2. **Query Flow**: QRY^Q02 (send) → QCK^Q02 (receive) → DSR^Q03 (receive) → ACK^Q03 (send)

### DSC Continuation Protocol
The demo implements the DSC (Continuation Pointer) protocol for handling multi-sample responses:
- Single sample: `DSC|-1|`
- Multiple samples: `DSC|0| ... DSC|1| ... DSC|2| ... DSC|-1|`

## Development Workflow

### Running the Application
```bash
# From Visual Studio: Press Ctrl+F5 to run without debugging
# Or navigate to Release directory and run:
cd Release
ApiDemo.exe
```

### Testing Message Types
Each HL7 message type has its own test class in `ApiDemo/test/`:
- `TestORU_R01` - Tests ORU^R01 message creation
- `TestACK_R01` - Tests ACK^R01 message creation
- `TestQRY_Q02` - Tests QRY^Q02 message creation
- `TestQCK_Q02` - Tests QCK^Q02 message creation
- `TestDSR_Q03` - Tests DSR^Q03 message creation
- `TestACK_Q03` - Tests ACK^Q03 message creation

### Adding New Message Types
1. Create new segment classes in `LISHL7Interface/API/segments/`
2. Create message classes in `LISHL7Interface/API/messages/`
3. Create adapter classes in `LISHL7Interface/API/adapter/`
4. Add test classes in `ApiDemo/test/`
5. Update `main.cpp` to demonstrate the new message type

### Code Style and Standards
- **Language**: C++98/03 compatible (Visual Studio 2010)
- **Character Set**: Unicode for ApiDemo, MultiByte for LISHL7Interface (Release config)
- **Naming Conventions**:
  - Classes: `C` prefix (e.g., `CHL7Segment`)
  - Files: lowercase with underscores (e.g., `hl7_segment.h`)
  - Variables: camelCase or Hungarian notation
- **Memory Management**: Manual memory management (no smart pointers in VS2010)

## Important Notes

- This is a legacy Visual Studio 2010 project using C++98/03 standards
- The project uses Windows-specific APIs for console coloring
- HL7 messages use standard field separators: `|` (field), `^` (component), `&` (sub-component), `~` (repetition), `\` (escape)
- All string handling uses `std::string` with explicit encoding considerations
- The demo includes timing recommendations (1-second intervals for QCK^Q02 and DSR^Q03 messages)