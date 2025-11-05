#include "CalibInfo.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CCalibInfo::CCalibInfo()
{
	Initial();
}

CCalibInfo::~CCalibInfo()
{

}

void CCalibInfo::Initial()
{
	CalibItemCode = "";
	CalibItemName = "";
	CalibMethod = "";
	CalibratorCodeVec.clear();
	CalibratorNameVec.clear();
	CalibratorLotVec.clear();
	CalibratorValidDateVec.clear();
	CalibratorConcVec.clear();
	CalibratorConcLevelVec.clear();
	CalibratorAbsVec.clear();
	CalibParaVec.clear();
}

void CCalibInfo::setCalibItemCode(std::string s)
{
	CalibItemCode = s;
}

void CCalibInfo::setCalibItemName(std::string s)
{
	CalibItemName = s;
}

void CCalibInfo::setCalibTime(std::string s)
{
	CalibTime = s;
}

void CCalibInfo::setCalibMethod(std::string s)
{
	CalibMethod = s;
}

void CCalibInfo::setCalibratorNum(std::string s)
{
	CalibratorNum = s;
}

void CCalibInfo::setCalibratorCodeVec(std::vector<std::string> vec)
{
	CalibratorCodeVec = vec;
}

void CCalibInfo::setCalibratorNameVec(std::vector<std::string> vec)
{
	CalibratorNameVec = vec;
}

void CCalibInfo::setCalibratorLotVec(std::vector<std::string> vec)
{
	CalibratorLotVec = vec;
}

void CCalibInfo::setCalibratorValidDateVec(std::vector<std::string> vec)
{
	CalibratorValidDateVec = vec;
}

void CCalibInfo::setCalibratorConcVec(std::vector<std::string> vec)
{
	CalibratorConcVec = vec;
}

void CCalibInfo::setCalibratorConcLevelVec(std::vector<std::string> vec)
{
	CalibratorConcLevelVec = vec;
}

void CCalibInfo::setCalibratorAbsVec(std::vector<std::string> vec)
{
	CalibratorAbsVec = vec;
}

void CCalibInfo::setCalibParaVec(std::vector<std::vector<std::string>> vec)
{
	CalibParaVec = vec;
}

std::string CCalibInfo::getCalibItemCode()
{
	return CalibItemCode;
}

std::string CCalibInfo::getCalibItemName()
{
	return CalibItemName;
}

std::string CCalibInfo::getCalibTime()
{
	return CalibTime;
}

std::string CCalibInfo::getCalibMethod()
{
	return CalibMethod;
}

std::string CCalibInfo::getCalibratorNum()
{
	return CalibratorNum;
}

void CCalibInfo::getCalibratorCodeVec(std::vector<std::string>& vec)
{
	vec = CalibratorConcVec;
}

void CCalibInfo::getCalibratorNameVec(std::vector<std::string>& vec)
{
	vec = CalibratorNameVec;
}

void CCalibInfo::getCalibratorLotVec(std::vector<std::string>& vec)
{
	vec = CalibratorLotVec;
}

void CCalibInfo::getCalibratorValidDateVec(std::vector<std::string>& vec)
{
	vec = CalibratorValidDateVec;
}

void CCalibInfo::getCalibratorConcVec(std::vector<std::string>& vec)
{
	vec = CalibratorConcVec;
}

void CCalibInfo::getCalibratorConcLevelVec(std::vector<std::string>& vec)
{
	vec = CalibratorConcLevelVec;
}

void CCalibInfo::getCalibratorAbsVec(std::vector<std::string>& vec)
{
	vec = CalibratorAbsVec;
}

void CCalibInfo::getCalibParaVec(std::vector<std::vector<std::string>>& vec)
{
	vec = CalibParaVec;
}

std::string CCalibInfo::getCalibratorCodeField()
{
	int index = 0;
	std::string sCalibNum = getCalibratorNum();
	std::string sField("");

	int iCalibNum = 0;
	if (sCalibNum.length() > 0)
		iCalibNum = atoi(sCalibNum.c_str());

	if (iCalibNum > 0)
	{
		for (std::vector<std::string>::iterator it = CalibratorCodeVec.begin(); it != CalibratorCodeVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iCalibNum > 1 && index < iCalibNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

std::string CCalibInfo::getCalibratorNameField()
{
	int index = 0;
	std::string sCalibNum = getCalibratorNum();
	std::string sField("");

	int iCalibNum = 0;
	if (sCalibNum.length() > 0)
		iCalibNum = atoi(sCalibNum.c_str());

	if (iCalibNum > 0)
	{
		for (std::vector<std::string>::iterator it = CalibratorNameVec.begin(); it != CalibratorNameVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iCalibNum > 1 && index < iCalibNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

std::string CCalibInfo::getCalibratorLotField()
{
	int index = 0;
	std::string sCalibNum = getCalibratorNum();
	std::string sField("");

	int iCalibNum = 0;
	if (sCalibNum.length() > 0)
		iCalibNum = atoi(sCalibNum.c_str());

	if (iCalibNum > 0)
	{
		for (std::vector<std::string>::iterator it = CalibratorLotVec.begin(); it != CalibratorLotVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iCalibNum > 1 && index < iCalibNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

std::string CCalibInfo::getCalibratorValidDateField()
{
	int index = 0;
	std::string sCalibNum = getCalibratorNum();
	std::string sField("");

	int iCalibNum = 0;
	if (sCalibNum.length() > 0)
		iCalibNum = atoi(sCalibNum.c_str());

	if (iCalibNum > 0)
	{
		for (std::vector<std::string>::iterator it = CalibratorValidDateVec.begin(); it != CalibratorValidDateVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iCalibNum > 1 && index < iCalibNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

std::string CCalibInfo::getCalibratorConcField()
{
	int index = 0;
	std::string sCalibNum = getCalibratorNum();
	std::string sField("");

	int iCalibNum = 0;
	if (sCalibNum.length() > 0)
		iCalibNum = atoi(sCalibNum.c_str());

	if (iCalibNum > 0)
	{
		for (std::vector<std::string>::iterator it = CalibratorConcVec.begin(); it != CalibratorConcVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iCalibNum > 1 && index < iCalibNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

std::string CCalibInfo::getCalibratorConcLeveField()
{
	int index = 0;
	std::string sCalibNum = getCalibratorNum();
	std::string sField("");

	int iCalibNum = 0;
	if (sCalibNum.length() > 0)
		iCalibNum = atoi(sCalibNum.c_str());

	if (iCalibNum > 0)
	{
		for (std::vector<std::string>::iterator it = CalibratorConcLevelVec.begin(); it != CalibratorConcLevelVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iCalibNum > 1 && index < iCalibNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

std::string CCalibInfo::getCalibratorAbsField()
{
	int index = 0;
	std::string sCalibNum = getCalibratorNum();
	std::string sField("");

	int iCalibNum = 0;
	if (sCalibNum.length() > 0)
		iCalibNum = atoi(sCalibNum.c_str());

	if (iCalibNum > 0)
	{
		for (std::vector<std::string>::iterator it = CalibratorAbsVec.begin(); it != CalibratorAbsVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iCalibNum > 1 && index < iCalibNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

std::string CCalibInfo::getCalibParaField()
{
	int index = 0;
	std::string sCalibNum = getCalibratorNum();
	std::string sField("");

	int iCalibNum = 0;
	if (sCalibNum.length() > 0)
		iCalibNum = atoi(sCalibNum.c_str());

	if (iCalibNum > 0)
	{
		for (std::vector<std::vector<std::string>>::iterator it = CalibParaVec.begin(); it != CalibParaVec.end(); ++it)
		{
			std::vector<std::string> paraVec = *it;

			int paraindex = 0;
			for (std::vector<std::string>::iterator it = paraVec.begin(); it != paraVec.end(); ++it)
			{
				sField += *it;
				paraindex ++;
				//R0&a&b&c
				if (iCalibNum > 1 && paraindex < 4)
				{
					sField += "&";
				}
			}

			index ++;
			// R0&a&b&c ^ R0&a&b&c
			if (iCalibNum > 1 && index < iCalibNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

HL7MSGAPI_END_NAMESPACE_DECL