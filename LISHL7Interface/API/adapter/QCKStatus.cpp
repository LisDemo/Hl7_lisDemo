#include "QCKStatus.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CQCKStatus::CQCKStatus()
{
	Initial();
}

CQCKStatus::~CQCKStatus()
{

}

void CQCKStatus::Initial()
{
	StatusConfirmCode= "";
	MessageControlID= "";
	StatusText= "";
	StatusCode= "";
	ErrorCodeAndLoc= "";
	DSCIndex="";
	SendTimeStr="";
}

void CQCKStatus::setStatusConfirmCode(std::string s)
{
	StatusConfirmCode = s;
}

void CQCKStatus::setSendTimeStr(std::string s)
{
	SendTimeStr = s;
}

void CQCKStatus::setMessageControlID(std::string s)
{
	MessageControlID = s;
}

void CQCKStatus::setStatusText(std::string s)
{
	StatusText = s;
}

void CQCKStatus::setStatusCode(std::string s)
{
	StatusCode = s;
}

void CQCKStatus::setErrorCodeAndLoc(std::string s)
{
	ErrorCodeAndLoc = s;
}

void CQCKStatus::setQueryTag(std::string s)
{
	QueryTag = s;
}

void CQCKStatus::setQueryResponseStatus(std::string s)
{
	QueryResponseStatus = s;
}

void CQCKStatus::setDSCIndex(std::string s)
{
	DSCIndex=s;
}
std::string CQCKStatus::getStatusConfirmCode()
{
	return StatusConfirmCode;
}

std::string CQCKStatus::getMessageControlID()
{
	return MessageControlID;
}

std::string CQCKStatus::getSendTimeStr()
{
	return SendTimeStr;
}

std::string CQCKStatus::getStatusText()
{
	return StatusText;
}

std::string CQCKStatus::getStatusCode()
{
	return StatusCode;
}

std::string CQCKStatus::getErrorCodeAndLoc()
{
	return ErrorCodeAndLoc;
}

std::string CQCKStatus::getQueryTag()
{
	return QueryTag;
}

std::string CQCKStatus::getQueryResponseStatus()
{
	return QueryResponseStatus;
}
std::string CQCKStatus::getDSCIndex()
{
	return DSCIndex;
}


HL7MSGAPI_END_NAMESPACE_DECL