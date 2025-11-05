#pragma once

#include "HL7Generic.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CCalibInfo
{
public:
	CCalibInfo();
	virtual ~CCalibInfo();

	void Initial();

	void setCalibItemCode(std::string s);
	void setCalibItemName(std::string s);
	void setCalibTime(std::string s);
	void setCalibMethod(std::string s);
	void setCalibratorNum(std::string s);
	void setCalibratorCodeVec(std::vector<std::string> vec);
	void setCalibratorNameVec(std::vector<std::string> vec);
	void setCalibratorLotVec(std::vector<std::string> vec);
	void setCalibratorValidDateVec(std::vector<std::string> vec);
	void setCalibratorConcVec(std::vector<std::string> vec);
	void setCalibratorConcLevelVec(std::vector<std::string> vec);
	void setCalibratorAbsVec(std::vector<std::string> vec);
	void setCalibParaVec(std::vector<std::vector<std::string>> vec);

	std::string getCalibItemCode();
	std::string getCalibItemName();
	std::string getCalibTime();
	std::string getCalibMethod();
	std::string getCalibratorNum();

public:
	void getCalibratorCodeVec(std::vector<std::string>& vec);
	void getCalibratorNameVec(std::vector<std::string>& vec);
	void getCalibratorLotVec(std::vector<std::string>& vec);
	void getCalibratorValidDateVec(std::vector<std::string>& vec);
	void getCalibratorConcVec(std::vector<std::string>& vec);
	void getCalibratorConcLevelVec(std::vector<std::string>& vec);
	void getCalibratorAbsVec(std::vector<std::string>& vec);
	void getCalibParaVec(std::vector<std::vector<std::string>>& vec);

	std::string getCalibratorCodeField();
	std::string getCalibratorNameField();
	std::string getCalibratorLotField();
	std::string getCalibratorValidDateField();
	std::string getCalibratorConcField();
	std::string getCalibratorConcLeveField();
	std::string getCalibratorAbsField();
	std::string getCalibParaField();

private:
	std::string CalibItemCode;
	std::string CalibItemName;
	std::string CalibTime;
	std::string CalibMethod;
	std::string CalibratorNum;
	std::vector<std::string> CalibratorCodeVec;
	std::vector<std::string> CalibratorNameVec;
	std::vector<std::string> CalibratorLotVec;
	std::vector<std::string> CalibratorValidDateVec;
	std::vector<std::string> CalibratorConcVec;
	std::vector<std::string> CalibratorConcLevelVec;
	std::vector<std::string> CalibratorAbsVec;
	std::vector<std::vector<std::string>> CalibParaVec;
};

HL7MSGAPI_END_NAMESPACE_DECL