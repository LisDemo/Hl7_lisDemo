#include "PatientInfo.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CPatientInfo::CPatientInfo(void)
{
	Initial();
}

CPatientInfo::~CPatientInfo(void)
{

}

void CPatientInfo::Initial()
{
	SampleID = "";
	SampleBarCode = "";
	SampleType = "";
	PatName = "";
	PatSex = "";
	PatAge = "";
	PatAgeUnit = "";
	PatInHospitalNo = "";
	PatOutHospitalNo = "";
	PatBedNo = "";
	PatDepartment = "";
	PatDoctor = "";
	PatOperator = "";
	PatCommentary = "";
	PatCheckDate = "";
	PatEmergencyFlag = "";

	vecSamResult.clear();
}

void CPatientInfo::setSampleID(std::string s)
{
	SampleID = s;
}

void CPatientInfo::setSampleBarCode(std::string s)
{
	SampleBarCode = s;
}

void CPatientInfo::setSampleType(std::string s)
{
	SampleType = s;
}

void CPatientInfo::setPatName(std::string s)
{
	PatName = s;
}

void CPatientInfo::setPatSex(std::string s)
{
	PatSex = s;
}

void CPatientInfo::setPatAge(std::string s)
{
	PatAge = s;
}

void CPatientInfo::setPatAgeUnit(std::string s)
{
	PatAgeUnit = s;
}

void CPatientInfo::setPatInHospitalNo(std::string s)
{
	PatInHospitalNo = s;
}

void CPatientInfo::setPatOutHospitalNo(std::string s)
{
	PatOutHospitalNo = s;
}

void CPatientInfo::setPatBedNo(std::string s)
{
	PatBedNo = s;
}

void CPatientInfo::setPatDepartment(std::string s)
{
	PatDepartment = s;
}

void CPatientInfo::setPatDoctor(std::string s)
{
	PatDoctor = s;
}

void CPatientInfo::setPatOperator(std::string s)
{
	PatOperator = s;
}

void CPatientInfo::setPatCommentary(std::string s)
{
	PatCommentary = s;
}

void CPatientInfo::setPatCheckDate(std::string s)
{
	PatCheckDate = s;
}

void CPatientInfo::setPatEmergencyFlag(std::string s)
{
	PatEmergencyFlag = s;
}

void CPatientInfo::setPatPhone(std::string s)
{
	PatPhone = s;
}

void CPatientInfo::setPatResult(std::vector<CSamResult> vecResult)
{
	vecSamResult = vecResult;
}

std::string CPatientInfo::getSampleID()
{
	return SampleID;
}

std::string CPatientInfo::getSampleBarCode()
{
	return SampleBarCode;
}

std::string CPatientInfo::getSampleType()
{
	return SampleType;
}

std::string CPatientInfo::getPatName()
{
	return PatName;
}

std::string CPatientInfo::getPatSex()
{
	return PatSex;
}

std::string CPatientInfo::getPatAge()
{
	return PatAge;
}

std::string CPatientInfo::getPatAgeUnit()
{
	return PatAgeUnit;
}

std::string CPatientInfo::getPatInHospitalNo()
{
	return PatInHospitalNo;
}

std::string CPatientInfo::getPatOutHospitalNo()
{
	return PatOutHospitalNo;
}

std::string CPatientInfo::getPatBedNo()
{
	return PatBedNo;
}

std::string CPatientInfo::getPatDepartment()
{
	return PatDepartment;
}

std::string CPatientInfo::getPatDoctor()
{
	return PatDoctor;
}

std::string CPatientInfo::getPatOperator()
{
	return PatOperator;
}

std::string CPatientInfo::getPatCommentary()
{
	return PatCommentary;
}

std::string CPatientInfo::getPatCheckDate()
{
	return PatCheckDate;
}

std::string CPatientInfo::getPatEmergencyFlag()
{
	return PatEmergencyFlag;
}

std::string CPatientInfo::getPatPhone()
{
	return PatPhone;
}

void CPatientInfo::getPatResult(std::vector<CSamResult>& vecResult)
{
	vecResult = vecSamResult;
}

int CPatientInfo::getPatItemResultCount()
{
	return vecSamResult.size();
}

HL7MSGAPI_END_NAMESPACE_DECL