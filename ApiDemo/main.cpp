/**
 * @file main.cpp
 * @brief HL7 API Demo Application - Main Entry Point
 *
 * This application demonstrates the usage of the HL7 API for communicating
 * with Laboratory Information Systems (LIS). It showcases various HL7 message
 * types including ORU^R01 (Observation Result), QRY^Q02 (Query), and their
 * corresponding acknowledgment messages.
 *
 * The demo simulates complete message workflows:
 * 1. ORU^R01 → ACK^R01 (Patient Results Transmission)
 * 2. QRY^Q02 → QCK^Q02 → DSR^Q03 → ACK^Q03 (Query-Response Flow)
 *
 * Author: HL7 API Development Team
 * Date: 2015
 */

#include <string>
#include <iostream>
#include <iomanip>
#include <sstream>

// Include test classes for ORU workflow (send messages)
#include "test\TestORU_R01.h"     // ORU^R01 message test
#include "test\TestACK_R01.h"     // ACK^R01 message test

// Include test classes for Query workflow (send and receive messages)
#include "test\TestQRY_Q02.h"     // QRY^Q02 message test
#include "test\TestQCK_Q02.h"     // QCK^Q02 message test
#include "test\TestDSR_Q03.h"     // DSR^Q03 message test
#include "test\TestACK_Q03.h"     // ACK^Q03 message test

#include "ColorfulHL7Printer.h"   // Utility for formatted console output

using namespace HL7MSG;

/**
 * @brief Utility function to display raw string with non-printable characters
 *
 * This function displays a string in human-readable format, showing non-printable
 * characters as hexadecimal escape sequences. This is useful for debugging HL7
 * messages that contain control characters like segment terminators (\r).
 *
 * @param s The string to display
 */
void display_raw_string(const std::string& s)
{
	for (size_t i = 0; i < s.length(); ++i)
	{
		char c = s[i];
		// Display printable characters as-is
		if (c >= 32 && c <= 126)
		{
			std::cout << c;
		}
		else
		{
			// Display non-printable characters as hex
			std::cout << "\\x" << std::hex << std::setw(2) << std::setfill('0')
				<< (static_cast<unsigned int>(c) & 0xFF);
		}
	}
	std::cout << std::dec << std::endl;

	std::cout << "\r\n" << std::endl;
}

/**
 * @brief Main application entry point
 *
 * Demonstrates two complete HL7 message workflows:
 * 1. ORU^R01 (Patient Results) → ACK^R01 (Acknowledgment)
 * 2. QRY^Q02 (Query) → QCK^Q02 (Quick Response) → DSR^Q03 (Detailed Response) → ACK^Q03 (Ack)
 *
 * @return int Application exit code (0 for success)
 */
int main()
{
	// ==================== ORU^R01 Workflow ====================
	// This workflow demonstrates sending patient observation results
	// and receiving an acknowledgment from the LIS system

	SetConsoleColor(Green);
	std::cout << "=============ORU^R01 ACK^R01=============\r\n" << std::endl;

	std::string s;  // String to hold generated HL7 messages

	// Create and test ORU^R01 message (Patient Results)
	CTestORU_R01 oru_r01;
	oru_r01.Test(s);  // Generate ORU^R01 message with sample patient data

	std::cout << "\r\n[SEND] ==>" << std::endl;
	ColorfulHL7Printer printer;
	printer.Print(s);  // Display the ORU^R01 message with color highlighting

	// Create and test ACK^R01 message (Acknowledgment)
	CTestACK_R01 ack_r01;
	ack_r01.Test(s);  // Generate ACK^R01 response message

	std::cout << "\r\n[RECEIVE] <==" << std::endl;
	printer.Print(s);  // Display the ACK^R01 message

	SetConsoleColor(Green);
	std::cout << "=============ORU^R01 ACK^R01=============\r\n" << std::endl;

	// ==================== Query Workflow ====================
	// This workflow demonstrates a complete query-response cycle:
	// 1. Send QRY^Q02 (Query for patient/sample information)
	// 2. Receive QCK^Q02 (Quick response - acknowledgment of query)
	// 3. Receive DSR^Q03 (Detailed response with requested data)
	// 4. Send ACK^Q03 (Final acknowledgment of the response)

	SetConsoleColor(Green);
	std::cout << "=============QRY^Q02 QCK^Q02 DSR^Q03 ACK^Q03=============\r\n" << std::endl;

	// Step 1: Send Query Message
	std::cout << "\r\n[SEND] ==>" << std::endl;
	CTestQRY_Q02 qry_q02;
	qry_q02.Test(s);  // Generate QRY^Q02 query message

	printer.Print(s);  // Display the query message

	// Step 2: Receive Quick Response
	CTestQCK_Q02 qck_q02;
	qck_q02.Test(s);  // Generate QCK^Q02 quick response message

	std::cout << "\r\n[RECEIVE] <==" << std::endl;
	printer.Print(s);  // Display the quick response

	// Important timing recommendation for real implementations
	SetConsoleColor(Red);
	std::cout << "It is recommended to send the QCK^Q02 and DSR^Q03 messages with an interval of about 1 second.\r\n" << std::endl;

	// Step 3: Receive Detailed Response
	CTestDSR_Q03 dsr_q03;
	dsr_q03.Test(s);  // Generate DSR^Q03 detailed response message

	std::cout << "\r\n[RECEIVE] <==" << std::endl;
	printer.Print(s);  // Display the detailed response

	// DSC Continuation Protocol Explanation
	SetConsoleColor(Green);
	std::cout << "DSC Continuation Protocol:\n";
	std::cout << "DSC|-1|\n";
	std::cout << "If the server replies with only one sample, the DSR^Q03 message ends with\n";
	std::cout << "DSC|-1|.\n";
	std::cout << "If the server replies with multiple samples, the format is as follows:\n";
	std::cout << "DSC|0| ... DSC|1| ... DSC|2| ... DSC|-1|\r\n";

	// Step 4: Send Final Acknowledgment
	CTestACK_Q03 ack_q03;
	ack_q03.Test(s);  // Generate ACK^Q03 acknowledgment message

	std::cout << "\r\n[SEND] ==>" << std::endl;
	printer.Print(s);  // Display the acknowledgment

	SetConsoleColor(Green);
	std::cout << "=============QRY^Q02 QCK^Q02 DSR^Q03 ACK^Q03=============\r\n" << std::endl;

	// Wait for user input before closing
	system("pause");

	return 0;
}