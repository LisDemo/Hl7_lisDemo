/**
 * @file TestORU_R01.h
 * @brief Test class for ORU^R01 messages (Observation Result Unsolicited)
 *
 * This test class demonstrates the creation and parsing of ORU^R01 messages,
 * which are used to transmit patient observation results, calibration data,
 * and quality control data from laboratory instruments to the LIS system.
 *
 * The class provides three test scenarios:
 * 1. Test() - Patient results transmission
 * 2. TestCalib() - Calibration data transmission
 * 3. TestQC() - Quality control data transmission
 */

#pragma once
#include "adapter/ORU_R01Adapter.h"
#include "adapter/ORU_R01_CALIBAdapter.h"
#include "adapter/ORU_R01_QCAdapter.h"

#include "AbstractAdapterTest.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

/**
 * @brief Test class for ORU^R01 message functionality
 *
 * Inherits from CAbstractAdapterTest to provide sender application and facility
 * information for the messages. This class demonstrates how to:
 * - Create ORU^R01 messages with patient results
 * - Create calibration messages
 * - Create quality control messages
 * - Parse incoming ORU^R01 messages
 */
class HL7MSGAPI CTestORU_R01 : public CAbstractAdapterTest
{
public:
	CTestORU_R01();
	~CTestORU_R01();

	/**
	 * @brief Test patient results ORU^R01 message
	 *
	 * Creates a complete ORU^R01 message containing patient demographics
	 * and laboratory test results, then demonstrates parsing the same message
	 * to extract the original data.
	 *
	 * @param s Output string containing the generated HL7 message
	 */
	void Test(std::string& s);

	/**
	 * @brief Test calibration ORU^R01 message
	 *
	 * Creates an ORU^R01 message containing calibration data for a specific
	 * test item, including calibrator concentrations, absorbance values, and
	 * calibration parameters.
	 *
	 * @param s Output string containing the generated HL7 message
	 */
	void TestCalib(std::string& s);

	/**
	 * @brief Test quality control ORU^R01 message
	 *
	 * Creates an ORU^R01 message containing quality control data, including
	 * control material information, expected values, and actual measurements.
	 *
	 * @param s Output string containing the generated HL7 message
	 */
	void TestQC(std::string& s);
};

HL7MSGAPI_END_NAMESPACE_DECL