#include "ACKStatus.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CACKStatus::CACKStatus()
{
	Initial();
}

CACKStatus::~CACKStatus()
{

}

void CACKStatus::Initial()
{
	StatusConfirmCode= "";
	MessageControlID= "";
	StatusText= "";
	StatusCode= "";
	ErrorCodeAndLoc= "";
}

void CACKStatus::setStatusConfirmCode(std::string s)
{
	StatusConfirmCode = s;
}

void CACKStatus::setMessageControlID(std::string s)
{
	MessageControlID = s;
}

void CACKStatus::setStatusText(std::string s)
{
	StatusText = s;
}

void CACKStatus::setStatusCode(std::string s)
{
	StatusCode = s;
}

void CACKStatus::setErrorCodeAndLoc(std::string s)
{
	ErrorCodeAndLoc = s;
}

std::string CACKStatus::getStatusConfirmCode()
{
	return StatusConfirmCode;
}

std::string CACKStatus::getMessageControlID()
{
	return MessageControlID;
}

std::string CACKStatus::getStatusText()
{
	return StatusText;
}

std::string CACKStatus::getStatusCode()
{
	return StatusCode;
}

std::string CACKStatus::getErrorCodeAndLoc()
{
	return ErrorCodeAndLoc;
}

HL7MSGAPI_END_NAMESPACE_DECL