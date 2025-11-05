/**
 * @file TestQRY_Q02.cpp
 * @brief Implementation of QRY^Q02 message test functionality
 *
 * This file implements the test class for QRY^Q02 messages, which are used
 * to query the LIS system for patient or sample information. The implementation
 * demonstrates how to create a query message with various search criteria
 * and how to parse the response from the system.
 */

#include "TestQRY_Q02.h"

#define LOG_TAG "CTestQRY_Q02"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CTestQRY_Q02::CTestQRY_Q02()
{
	// Constructor - initialize any required resources
}

CTestQRY_Q02::~CTestQRY_Q02()
{
	// Destructor - clean up any allocated resources
}

/**
 * @brief Test QRY^Q02 message creation and parsing
 *
 * This method demonstrates the complete workflow for creating a QRY^Q02 query
 * message and parsing a similar message to extract the query parameters.
 * The query includes search criteria for finding samples based on barcode,
 * time range, and unique query identifier.
 *
 * @param s Output string containing the generated HL7 query message
 */
void CTestQRY_Q02::Test(std::string& s)
{
	// Create the QRY^Q02 adapter instance
	CQRY_Q2Adapter qry_q02Adapter;

	// Create and populate the query condition structure
	CQRY_Q02Condition qryCondition;

	// Set query parameters
	qryCondition.setQueryBarCode("23423423423");                // Sample barcode to search
	qryCondition.setQueryTime(GetCurTimeString());               // Current timestamp for query
	qryCondition.setQueryID("1");                               // Unique query identifier
	qryCondition.setQueryRangeStartTime("20150101000000");      // Query start time (YYYYMMDDHHMMSS)
	qryCondition.setQueyRangeEndTime("20150323235959");         // Query end time (YYYYMMDDHHMMSS)

	// Set sender application and facility information
    qry_q02Adapter.SetSendApp(GetSendApp());
    qry_q02Adapter.SetSendFac(GetSendFac());

	// Generate the HL7 query message
	s = qry_q02Adapter.Inital(qryCondition);

	// Log the generated message for debugging
	if (s.length() > 0)
	{
		LOG_TRACE(LOG_TAG, boost::format("%s") % s.c_str());
	}

	// ==================== Parsing Demo ====================
	// This section demonstrates how to parse a QRY^Q02 message
	// to extract the original query parameters

	CQRY_Q2Adapter qry_q02AdapterParse;
	CQRY_Q02Condition qryConditionParse;
	std::string sOutPut;

	// Parse the generated message
	qry_q02AdapterParse.Parser(s, qryConditionParse);

	// Extract and display parsed data
	sOutPut += "QueryTime:";
	sOutPut += qryConditionParse.getQueryTime();
	sOutPut += "\r\n";

	sOutPut += "QueryID:";
	sOutPut += qryConditionParse.getQueryID();
	sOutPut += "\r\n";

	sOutPut += "QueryBarCode:";
	sOutPut += qryConditionParse.getQueryBarCode();
	sOutPut += "\r\n";

	sOutPut += "QueryRangeStartTime:";
	sOutPut += qryConditionParse.getQueryRangeStartTime();
	sOutPut += "\r\n";

	sOutPut += "QueyRangeEndTime:";
	sOutPut += qryConditionParse.getQueyRangeEndTime();
	sOutPut += "\r\n";

	// Log the parsed results for verification
	if (sOutPut.length() > 0)
	{
		LOG_TRACE(LOG_TAG, boost::format("%s") % sOutPut.c_str());
	}
}

HL7MSGAPI_END_NAMESPACE_DECL