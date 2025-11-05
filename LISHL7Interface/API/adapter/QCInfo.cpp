#include "QCInfo.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CQCInfo::CQCInfo()
{
	Initial();
}

CQCInfo::~CQCInfo()
{

}

void CQCInfo::Initial()
{
	QCItemCode = "";
	QCItemName = "";
	QCStatus="";
	QCCodeVec.clear();
	QCNameVec.clear();
	QCLotVec.clear();
	QCValidateDateVec.clear();
	QCLevelVec.clear();
	QCMeanVec.clear();
	QCSDVec.clear();
	QCConcValueVec.clear();
}

void CQCInfo::setQCItemCode(std::string s)
{
	QCItemCode = s;
}

void CQCInfo::setQCItemName(std::string s)
{
	QCItemName = s;
}

void CQCInfo::setQCTime(std::string s)
{
	QCTime = s;
}

void CQCInfo::setQCNum(std::string s)
{
	QCNum = s;
}

void CQCInfo::setQCStatus(std::string s)
{
	QCStatus = s;
}

void CQCInfo::setQCCodeVec(std::vector<std::string> vec)
{
	QCCodeVec = vec;
}

void CQCInfo::setQCNameVec(std::vector<std::string> vec)
{
	QCNameVec = vec;
}

void CQCInfo::setQCLotVec(std::vector<std::string> vec)
{
	QCLotVec = vec;
}

void CQCInfo::setQCValidateDateVec(std::vector<std::string> vec)
{
	QCValidateDateVec = vec;
}

void CQCInfo::setQCLevelVec(std::vector<std::string> vec)
{
	QCLevelVec = vec;
}

void CQCInfo::setQCMeanVec(std::vector<std::string> vec)
{
	QCMeanVec = vec;
}

void CQCInfo::setQCSDVec(std::vector<std::string> vec)
{
	QCSDVec = vec;
}

void CQCInfo::setQCConcValueVec(std::vector<std::string> vec)
{
	QCConcValueVec = vec;
}

std::string CQCInfo::getQCItemCode()
{
	return QCItemCode;
}

std::string CQCInfo::getQCItemName()
{
	return QCItemName;
}

std::string CQCInfo::getQCTime()
{
	return QCTime;
}

std::string CQCInfo::getQCNum()
{
	return QCNum;
}

void CQCInfo::getQCCodeVec(std::vector<std::string>& vec)
{
	vec = QCCodeVec;
}

void CQCInfo::getQCNameVec(std::vector<std::string>& vec)
{
	vec = QCNameVec;
}

void CQCInfo::getQCLotVec(std::vector<std::string>& vec)
{
	vec = QCLotVec;
}

void CQCInfo::getQCValidateDateVec(std::vector<std::string>& vec)
{
	vec = QCValidateDateVec;
}

void CQCInfo::getQCLevelVec(std::vector<std::string>& vec)
{
	vec = QCLevelVec;
}

void CQCInfo::getQCMeanVec(std::vector<std::string>& vec)
{
	vec = QCMeanVec;
}

void CQCInfo::getQCSDVec(std::vector<std::string>& vec)
{
	vec = QCSDVec;
}

void CQCInfo::getQCConcValueVec(std::vector<std::string>& vec)
{
	vec = QCConcValueVec;
}

std::string CQCInfo::getQCCodeField()
{
	int index = 0;
	std::string sQCNum = getQCNum();
	std::string sField("");

	int iQCNum = 0;
	if (sQCNum.length() > 0)
		iQCNum = atoi(sQCNum.c_str());

	if (iQCNum > 0)
	{
		for (std::vector<std::string>::iterator it = QCCodeVec.begin(); it != QCCodeVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iQCNum > 1 && index < iQCNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

std::string CQCInfo::getQCNameField()
{
	int index = 0;
	std::string sQCNum = getQCNum();
	std::string sField("");

	int iQCNum = 0;
	if (sQCNum.length() > 0)
		iQCNum = atoi(sQCNum.c_str());

	if (iQCNum > 0)
	{
		for (std::vector<std::string>::iterator it = QCNameVec.begin(); it != QCNameVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iQCNum > 1 && index < iQCNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

std::string CQCInfo::getQCLotField()
{
	int index = 0;
	std::string sQCNum = getQCNum();
	std::string sField("");

	int iQCNum = 0;
	if (sQCNum.length() > 0)
		iQCNum = atoi(sQCNum.c_str());

	if (iQCNum > 0)
	{
		for (std::vector<std::string>::iterator it = QCLotVec.begin(); it != QCLotVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iQCNum > 1 && index < iQCNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

std::string CQCInfo::getQCValidateDateField()
{

	int index = 0;
	std::string sQCNum = getQCNum();
	std::string sField("");

	int iQCNum = 0;
	if (sQCNum.length() > 0)
		iQCNum = atoi(sQCNum.c_str());

	if (iQCNum > 0)
	{
		for (std::vector<std::string>::iterator it = QCValidateDateVec.begin(); it != QCValidateDateVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iQCNum > 1 && index < iQCNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

std::string CQCInfo::getQCLevelField()
{

	int index = 0;
	std::string sQCNum = getQCNum();
	std::string sField("");

	int iQCNum = 0;
	if (sQCNum.length() > 0)
		iQCNum = atoi(sQCNum.c_str());

	if (iQCNum > 0)
	{
		for (std::vector<std::string>::iterator it = QCLevelVec.begin(); it != QCLevelVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iQCNum > 1 && index < iQCNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

std::string CQCInfo::getQCMeanField()
{

	int index = 0;
	std::string sQCNum = getQCNum();
	std::string sField("");

	int iQCNum = 0;
	if (sQCNum.length() > 0)
		iQCNum = atoi(sQCNum.c_str());

	if (iQCNum > 0)
	{
		for (std::vector<std::string>::iterator it = QCMeanVec.begin(); it != QCMeanVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iQCNum > 1 && index < iQCNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

std::string CQCInfo::getQCSDField()
{

	int index = 0;
	std::string sQCNum = getQCNum();
	std::string sField("");

	int iQCNum = 0;
	if (sQCNum.length() > 0)
		iQCNum = atoi(sQCNum.c_str());

	if (iQCNum > 0)
	{
		for (std::vector<std::string>::iterator it = QCSDVec.begin(); it != QCSDVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iQCNum > 1 && index < iQCNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}


std::string CQCInfo::getQCValueStatusField()
{
	return QCStatus;
}
std::string CQCInfo::getQCConcValueField()
{

	int index = 0;
	std::string sQCNum = getQCNum();
	std::string sField("");

	int iQCNum = 0;
	if (sQCNum.length() > 0)
		iQCNum = atoi(sQCNum.c_str());

	if (iQCNum > 0)
	{
		for (std::vector<std::string>::iterator it = QCConcValueVec.begin(); it != QCConcValueVec.end(); ++it)
		{
			std::string code = *it;
			sField += code;

			index ++;
			// 1^2^3
			if (iQCNum > 1 && index < iQCNum)
			{
				sField += "^";
			}
		}
	}

	return sField;
}

HL7MSGAPI_END_NAMESPACE_DECL