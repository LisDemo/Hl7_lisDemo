#pragma once

#include "HL7Generic.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CQCInfo
{
public:
	CQCInfo();
	virtual ~CQCInfo();

	void Initial();

	void setQCItemCode(std::string s);
	void setQCItemName(std::string s);
	void setQCTime(std::string s);
	void setQCNum(std::string s);
	void setQCStatus(std::string s);
	void setQCCodeVec(std::vector<std::string> vec);
	void setQCNameVec(std::vector<std::string> vec);
	void setQCLotVec(std::vector<std::string> vec);
	void setQCValidateDateVec(std::vector<std::string> vec);
	void setQCLevelVec(std::vector<std::string> vec);
	void setQCMeanVec(std::vector<std::string> vec);
	void setQCSDVec(std::vector<std::string> vec);
	void setQCConcValueVec(std::vector<std::string> vec);

	std::string getQCItemCode();
	std::string getQCItemName();
	std::string getQCTime();
	std::string getQCNum();

	void getQCCodeVec(std::vector<std::string>& vec);
	void getQCNameVec(std::vector<std::string>& vec);
	void getQCLotVec(std::vector<std::string>& vec);
	void getQCValidateDateVec(std::vector<std::string>& vec);
	void getQCLevelVec(std::vector<std::string>& vec);
	void getQCMeanVec(std::vector<std::string>& vec);
	void getQCSDVec(std::vector<std::string>& vec);
	void getQCConcValueVec(std::vector<std::string>& vec);

	std::string getQCCodeField();
	std::string getQCNameField();
	std::string getQCLotField();
	std::string getQCValidateDateField();
	std::string getQCLevelField();
	std::string getQCMeanField();
	std::string getQCSDField();
	std::string getQCConcValueField();
	std::string getQCValueStatusField();

private:
	std::string QCItemCode;
	std::string QCItemName;
	std::string QCTime;
	std::string QCNum;
	std::string QCStatus;
	std::vector<std::string> QCCodeVec;
	std::vector<std::string> QCNameVec;
	std::vector<std::string> QCLotVec;
	std::vector<std::string> QCValidateDateVec;
	std::vector<std::string> QCLevelVec;
	std::vector<std::string> QCMeanVec;
	std::vector<std::string> QCSDVec;
	std::vector<std::string> QCConcValueVec;
};

HL7MSGAPI_END_NAMESPACE_DECL