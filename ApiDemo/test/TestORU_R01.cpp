#include "TestORU_R01.h"

#define LOG_TAG "CTestORU_R01"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CTestORU_R01::CTestORU_R01()
{

}

CTestORU_R01::~CTestORU_R01()
{

}

void CTestORU_R01::Test(std::string& s)
{
	LOG_TRACE(LOG_TAG, "Test");

	CORU_R01Adapter oruAdapter;
	CPatientInfo pat;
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
    oruAdapter.SetSendApp(GetSendApp());
    oruAdapter.SetSendFac(GetSendFac());
	s = oruAdapter.Inital(pat, 1);
	if (s.length() > 0)
	{
		LOG_TRACE(LOG_TAG, boost::format("%s") % s.c_str());
	}

	//parse
	CORU_R01Adapter oruAdapterParse;
	CPatientInfo PatParse;
	std::string sOutPut;
	oruAdapterParse.Parser(s, PatParse);
	sOutPut = "SampleID:";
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

void CTestORU_R01::TestCalib(std::string& s)
{
	LOG_TRACE(LOG_TAG, "TestCalib");

	//Calibration
	CORU_R01_CALIBAdapter oruCalibAdapter;
	CCalibInfo calib;

	calib.setCalibItemCode("6");
	calib.setCalibItemName("ALT");
	calib.setCalibTime("20150325221100");
	calib.setCalibMethod("Spline");
	calib.setCalibratorNum("3");

	std::vector<std::string> vec;
	vec.clear();
	vec.push_back("1");
	vec.push_back("2");
	vec.push_back("3");
	calib.setCalibratorCodeVec(vec);

	vec.clear();
	vec.push_back("WATER");
	vec.push_back("CALIB1");
	vec.push_back("CALIB2");
	calib.setCalibratorNameVec(vec);

	vec.clear();
	vec.push_back("1111");
	vec.push_back("2222");
	vec.push_back("3333");
	calib.setCalibratorLotVec(vec);

	vec.clear();
	vec.push_back("20150101");
	vec.push_back("20150101");
	vec.push_back("20150101");
	calib.setCalibratorValidDateVec(vec);

	vec.clear();
	vec.push_back("0.000000");
	vec.push_back("2.000000");
	vec.push_back("3.000000");
	calib.setCalibratorConcVec(vec);

	vec.clear();
	vec.push_back("L");
	vec.push_back("L");
	vec.push_back("L");
	calib.setCalibratorConcLevelVec(vec);

	vec.clear();
	vec.push_back("0.1");
	vec.push_back("0.2");
	vec.push_back("0.3");
	calib.setCalibratorAbsVec(vec);

	std::vector<std::vector<std::string>> vecPara;
	vec.clear();
	vec.push_back("1");
	vec.push_back("2");
	vec.push_back("3");
	vec.push_back("12");
	vecPara.push_back(vec);


	vec.clear();
	vec.push_back("1");
	vec.push_back("2");
	vec.push_back("3");
	vec.push_back("12");
	vecPara.push_back(vec);
	calib.setCalibParaVec(vecPara);

	vec.clear();
	vec.push_back("0");
	vec.push_back("0");
	vec.push_back("0");
	vec.push_back("0");
	vecPara.push_back(vec);
	calib.setCalibParaVec(vecPara);

    oruCalibAdapter.SetSendApp(GetSendApp());
    oruCalibAdapter.SetSendFac(GetSendFac());
	s = oruCalibAdapter.Inital(calib, 1);
	if (s.length() > 0)
	{
		LOG_TRACE(LOG_TAG, boost::format("%s") % s.c_str());
	}

	//parse
	CORU_R01_CALIBAdapter oruCalibAdapterParse;
	CCalibInfo calibParse;
	std::string sOutPut;
	oruCalibAdapterParse.Parser(s, calibParse);

	sOutPut = "CalibItemCode:";
	sOutPut += calibParse.getCalibItemCode();
	sOutPut += "\r\n";
	sOutPut = "CalibItemName:";
	sOutPut += calibParse.getCalibItemName();
	sOutPut += "\r\n";
	sOutPut = "CalibTime:";
	sOutPut += calibParse.getCalibTime();
	sOutPut += "\r\n";
	sOutPut = "CalibMethod:";
	sOutPut += calibParse.getCalibMethod();
	sOutPut += "\r\n";
	sOutPut = "CalibratorNum:";
	sOutPut += calibParse.getCalibratorNum();
	sOutPut += "\r\n";

	std::vector<std::string> vecParse;
	calibParse.getCalibratorCodeVec(vecParse);
	sOutPut += "CalibratorCode:";
	std::string sTemp;
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	calibParse.getCalibratorNameVec(vecParse);
	sOutPut += "CalibratorName:";
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	calibParse.getCalibratorLotVec(vecParse);
	sOutPut += "CalibratorLot:";
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	calibParse.getCalibratorValidDateVec(vecParse);
	sOutPut += "CalibratorValidDate:";
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	calibParse.getCalibratorConcVec(vecParse);
	sOutPut += "CalibratorConc:";
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	calibParse.getCalibratorConcLevelVec(vecParse);
	sOutPut += "CalibratorConcLevel:";
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	calibParse.getCalibratorAbsVec(vecParse);
	sOutPut += "CalibratorAbs:";
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	std::vector<std::vector<std::string>> vecParaParse;
	calibParse.getCalibParaVec(vecParaParse);
	sOutPut += "CalibPara:";
	sTemp = "";
	for (std::vector<std::vector<std::string>>::iterator it = vecParaParse.begin(); it != vecParaParse.end(); ++it)
	{
		std::vector<std::string> v = *it;
		for (std::vector<std::string>::iterator its = v.begin(); its != v.end(); ++its)
		{
			sTemp += *its;
			sTemp += " ";
		}
		sTemp += "\r\n";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	if (sOutPut.length() > 0)
	{
		LOG_TRACE(LOG_TAG, boost::format("%s") % sOutPut.c_str());
	}
}

void CTestORU_R01::TestQC(std::string& s)
{
	LOG_TRACE(LOG_TAG, "TestQC");

	//Calibration
	CORU_R01_QCAdapter oruQCAdapter;
	CQCInfo qc;

	qc.setQCItemCode("7");
	qc.setQCItemName("AST");
	qc.setQCTime("20150101225559");
	qc.setQCNum("2");
	
	std::vector<std::string> vec;
	
	vec.clear();
	vec.push_back("1");
	vec.push_back("2");
	qc.setQCCodeVec(vec);

	vec.clear();
	vec.push_back("QUAL1");
	vec.push_back("QUAL2");
	qc.setQCNameVec(vec);

	vec.clear();
	vec.push_back("1111");
	vec.push_back("2222");
	qc.setQCLotVec(vec);

	vec.clear();
	vec.push_back("20150101");
	vec.push_back("20150101");
	qc.setQCValidateDateVec(vec);

	vec.clear();
	vec.push_back("L");
	vec.push_back("M");
	qc.setQCLevelVec(vec);

	vec.clear();
	vec.push_back("12.66666666");
	vec.push_back("22.99999999");
	qc.setQCMeanVec(vec);

	vec.clear();
	vec.push_back("5.66666");
	vec.push_back("6.666666");
	qc.setQCSDVec(vec);

	vec.clear();
	vec.push_back("0.1265656565");
	vec.push_back("0.2898989898989");
	qc.setQCConcValueVec(vec);

    oruQCAdapter.SetSendApp(GetSendApp());
    oruQCAdapter.SetSendFac(GetSendFac());
	s = oruQCAdapter.Inital(qc, 1);
	if (s.length() > 0)
	{
		LOG_TRACE(LOG_TAG, boost::format("%s") % s.c_str());
	}

	//Parse
	CORU_R01_QCAdapter oruQCAdapterParse;
	CQCInfo qcParse;
	std::string sOutPut;
	oruQCAdapterParse.Parser(s, qcParse);

	sOutPut += "QCItemCode:";
	sOutPut += qcParse.getQCItemCode();
	sOutPut += "\r\n";
	sOutPut += "QCItemName:";
	sOutPut += qcParse.getQCItemName();
	sOutPut += "\r\n";
	sOutPut += "QCTime:";
	sOutPut += qcParse.getQCTime();
	sOutPut += "\r\n";
	sOutPut += "QCNum:";
	sOutPut += qcParse.getQCNum();
	sOutPut += "\r\n";

	std::vector<std::string> vecParse;
	qcParse.getQCCodeVec(vecParse);
	std::string sTemp;
	sOutPut += "QCCode:";
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	qcParse.getQCNameVec(vecParse);
	sOutPut += "QCName:";
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	qcParse.getQCLotVec(vecParse);
	sOutPut += "QCLot:";
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	qcParse.getQCValidateDateVec(vecParse);
	sOutPut += "QCValidateDate:";
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	qcParse.getQCLevelVec(vecParse);
	sOutPut += "QCLevel:";
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	qcParse.getQCMeanVec(vecParse);
	sOutPut += "QCMean:";
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	qcParse.getQCSDVec(vecParse);
	sOutPut += "QCSD:";
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	qcParse.getQCConcValueVec(vecParse);
	sOutPut += "QCConcValue:";
	sTemp = "";
	for (std::vector<std::string>::iterator it = vecParse.begin(); it != vecParse.end(); ++it)
	{
		sTemp += *it;
		sTemp += " ";
	}
	sOutPut += sTemp;
	sOutPut += "\r\n";

	if (sOutPut.length() > 0)
	{
		LOG_TRACE(LOG_TAG, boost::format("%s") % sOutPut.c_str());
	}
}

HL7MSGAPI_END_NAMESPACE_DECL