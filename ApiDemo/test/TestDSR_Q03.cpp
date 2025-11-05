#include "TestDSR_Q03.h"

#define LOG_TAG "CTestDSR_Q03"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CTestDSR_Q03::CTestDSR_Q03()
{

}

CTestDSR_Q03::~CTestDSR_Q03()
{

}

void CTestDSR_Q03::Test(std::string& s)
{
	DSR_Q03Adapter dsr_q03Adapter;
	CQCKStatus qckStatus;
	CQRY_Q02Condition qryCondition;
	CPatientInfo pat;

	qckStatus.setStatusConfirmCode(MSA_AA);
	qckStatus.setMessageControlID("201503230001");
	qckStatus.setStatusText("Message accepted");
	qckStatus.setStatusCode("0");
	qckStatus.setErrorCodeAndLoc("0");
	qckStatus.setQueryTag("SR");
	qckStatus.setQueryResponseStatus("OK");

	qryCondition.setQueryBarCode("23423423423");
	qryCondition.setQueryTime(GetCurTimeString());
	qryCondition.setQueryID("1");
	qryCondition.setQueryRangeStartTime("20150101000000");
	qryCondition.setQueyRangeEndTime("20150323235959");

	pat.setSampleID("201503210001");
	pat.setSampleBarCode("1231231");
	pat.setSampleType("SERUM");
	pat.setPatName("FOX");
	pat.setPatSex("M");
	pat.setPatAge("10");
	pat.setPatAgeUnit("YEAR");
	pat.setPatInHospitalNo("11111111111");
	pat.setPatOutHospitalNo("222222222222");
	pat.setPatBedNo("116");
	pat.setPatDepartment("test.dep");
	pat.setPatDoctor("DocHello");
	pat.setPatOperator("operator1");
	pat.setPatCommentary("normal...");
	pat.setPatCheckDate("2015-03-02");
	pat.setPatEmergencyFlag("1");

	std::vector<CSamResult> vecResult;

	CSamResult result;
	int itemIndex = 1;
	result.setItemCode(AnyToString(itemIndex++));
	result.setItemName("ALT");
	result.setItemResult("10.9");
	result.setItemAbs("0.23");
	result.setItemUnit("g/L");
	result.setItemValueRange("10.0-20.0");
	vecResult.push_back(result);

	result.setItemCode(AnyToString(itemIndex++));
	result.setItemName("AST");
	result.setItemResult("12.0");
	result.setItemAbs("0.25");
	result.setItemUnit("g");
	result.setItemValueRange("11.0-22.0");
	vecResult.push_back(result);

	result.setItemCode(AnyToString(itemIndex++));
	result.setItemName("TP");
	result.setItemResult("11.3");
	result.setItemAbs("0.39");
	result.setItemUnit("L");
	result.setItemValueRange("30.0-50.0");
	vecResult.push_back(result);

	pat.setPatResult(vecResult);

    dsr_q03Adapter.SetSendApp(GetSendApp());
    dsr_q03Adapter.SetSendFac(GetSendFac());
	s = dsr_q03Adapter.Inital(qckStatus, qryCondition, pat, 1, true);
	if (s.length() > 0)
	{
		LOG_TRACE(LOG_TAG, boost::format("%s") % s.c_str());
	}

	DSR_Q03Adapter dsr_q03AdapterParse;
	CQCKStatus qckStatusParse;
	CDSCInfo dscinfo;
	CQRY_Q02Condition qryConditionParse;
	CPatientInfo PatParse;

	std::string sOutPut;

	dsr_q03AdapterParse.Parser(s, qckStatusParse, dscinfo, qryConditionParse, PatParse);
	
	std::string sDSCIndex = dscinfo.getDSCIndex();
	if (sDSCIndex.length() > 0)
	{
		sOutPut += "[";
		sOutPut += sDSCIndex; 
		sOutPut += "]";
		sOutPut += "\r\n";
	}

	sOutPut += "ACK->";
	sOutPut += "\r\n";
	sOutPut += "StatusConfirmCode:";
	sOutPut += qckStatusParse.getStatusConfirmCode();
	sOutPut += "\r\n";
	sOutPut += "MessageControlID:";
	sOutPut += qckStatusParse.getMessageControlID();
	sOutPut += "\r\n";
	sOutPut += "StatusText:";
	sOutPut += qckStatusParse.getStatusText();
	sOutPut += "\r\n";
	sOutPut += "StatusCode:";
	sOutPut += qckStatusParse.getStatusCode();
	sOutPut += "\r\n";
	sOutPut += "ErrorCodeAndLoc:";
	sOutPut += qckStatusParse.getErrorCodeAndLoc();
	sOutPut += "\r\n";
	sOutPut += "QueryTag:";
	sOutPut += qckStatusParse.getQueryTag();
	sOutPut += "\r\n";
	sOutPut += "QueryResponseStatus:";
	sOutPut += qckStatusParse.getQueryResponseStatus();
	sOutPut += "\r\n";

	sOutPut += "QRY";
	sOutPut += "\r\n";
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

	sOutPut += "Patient";
	sOutPut += "\r\n";
	sOutPut += "SampleID:";
	sOutPut += PatParse.getSampleID();
	sOutPut += "\r\n";
	sOutPut += "SampleBarCode:";
	sOutPut += PatParse.getSampleBarCode();
	sOutPut += "\r\n";
	sOutPut += "SampleType:";
	sOutPut += PatParse.getSampleType();
	sOutPut += "\r\n";
	sOutPut += "PatName:";
	sOutPut += PatParse.getPatName();
	sOutPut += "\r\n";
	sOutPut += "PatSex:";
	sOutPut += PatParse.getPatSex();
	sOutPut += "\r\n";
	sOutPut += "PatAge:";
	sOutPut += PatParse.getPatAge();
	sOutPut += "\r\n";
	sOutPut += "PatAgeUnit:";
	sOutPut += PatParse.getPatAgeUnit();
	sOutPut += "\r\n";
	sOutPut += "PatInHospitalNo:";
	sOutPut += PatParse.getPatInHospitalNo();
	sOutPut += "\r\n";
	sOutPut += "PatOutHospitalNo:";
	sOutPut += PatParse.getPatOutHospitalNo();
	sOutPut += "\r\n";
	sOutPut += "PatBedNo:";
	sOutPut += PatParse.getPatBedNo();
	sOutPut += "\r\n";
	sOutPut += "PatDepartment:";
	sOutPut += PatParse.getPatDepartment();
	sOutPut += "\r\n";
	sOutPut += "PatDoctor:";
	sOutPut += PatParse.getPatDoctor();
	sOutPut += "\r\n";
	sOutPut += "PatOperator:";
	sOutPut += PatParse.getPatOperator();
	sOutPut += "\r\n";
	sOutPut += "PatCommentary:";
	sOutPut += PatParse.getPatCommentary();
	sOutPut += "\r\n";
	sOutPut += "PatCheckDate:";
	sOutPut += PatParse.getPatCheckDate();
	sOutPut += "\r\n";
	sOutPut += "PatEmergencyFlag:";
	sOutPut += PatParse.getPatEmergencyFlag();
	sOutPut += "\r\n";

	std::vector<CSamResult> vec;
	PatParse.getPatResult(vec);

	std::string sItem;
	for (std::vector<CSamResult>::iterator it = vec.begin(); it != vec.end(); ++it)
	{
		CSamResult item = *it;
		sItem += "ItemCode:";
		sItem += item.getItemCode();
		sItem += " ";
		sItem += "ItemName:";
		sItem += item.getItemName();
		sItem += " ";
		sItem += "ItemResult:";
		sItem += item.getItemResult();
		sItem += " ";
		sItem += "ItemAbs:";
		sItem += item.getItemAbs();
		sItem += " ";
		sItem += "ItemUnit:";
		sItem += item.getItemUnit();
		sItem += " ";
		sItem += "ItemValueRange:";
		sItem += item.getItemValueRange();
		sItem += " ";
		sItem += "\r\n";
	}

	sOutPut += sItem;
	sOutPut += "\r\n";

	if (sOutPut.length() > 0)
	{
		LOG_TRACE(LOG_TAG, boost::format("%s") % sOutPut.c_str());
	}
}

HL7MSGAPI_END_NAMESPACE_DECL