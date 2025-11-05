#pragma once

#include "HL7Generic.h"
#include "SamResult.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CPatientInfo
{
public:
	CPatientInfo(void);
	virtual ~CPatientInfo(void);

	void Initial();

	void setSampleID(std::string s);
	void setSampleBarCode(std::string s);
	void setSampleType(std::string s);
	void setPatName(std::string s);
	void setPatSex(std::string s);
	void setPatAge(std::string s);
	void setPatAgeUnit(std::string s);
	void setPatInHospitalNo(std::string s);
	void setPatOutHospitalNo(std::string s);
	void setPatBedNo(std::string s);
	void setPatDepartment(std::string s);
	void setPatDoctor(std::string s);
	void setPatOperator(std::string s);
	void setPatCommentary(std::string s);
	void setPatCheckDate(std::string s);
	void setPatEmergencyFlag(std::string s);
	void setPatPhone(std::string s);
	void setPatResult(std::vector<CSamResult> vecResult);

	std::string getSampleID();
	std::string getSampleBarCode();
	std::string getSampleType();
	std::string getPatName();
	std::string getPatSex();
	std::string getPatAge();
	std::string getPatAgeUnit();
	std::string getPatInHospitalNo();
	std::string getPatOutHospitalNo();
	std::string getPatBedNo();
	std::string getPatDepartment();
	std::string getPatDoctor();
	std::string getPatOperator();
	std::string getPatCommentary();
	std::string getPatCheckDate();
	std::string getPatEmergencyFlag();
	std::string getPatPhone();
	void getPatResult(std::vector<CSamResult>& vecResult);
	int getPatItemResultCount();
private:
	std::string SampleID;
	std::string SampleBarCode;
	std::string SampleType;
	std::string PatName;
	std::string PatSex;
	std::string PatAge;
	std::string PatAgeUnit;
	std::string PatInHospitalNo;
	std::string PatOutHospitalNo;
	std::string PatBedNo;
	std::string PatDepartment;
	std::string PatDoctor;
	std::string PatOperator;
	std::string PatCommentary;
	std::string PatCheckDate;
	std::string PatEmergencyFlag;
	std::string PatPhone;
	std::vector<CSamResult> vecSamResult;
};

HL7MSGAPI_END_NAMESPACE_DECL