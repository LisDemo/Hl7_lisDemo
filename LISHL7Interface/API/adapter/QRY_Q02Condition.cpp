#include "QRY_Q02Condition.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CQRY_Q02Condition::CQRY_Q02Condition()
{
	Initial();
}

CQRY_Q02Condition::~CQRY_Q02Condition()
{

}

void CQRY_Q02Condition::Initial()
{
	QueryTime = "";
	QueryID = "";
	QueryBarCode = "";
	QueryRangeStartTime = "";
	QueryRangeEndTime = "";
}

void CQRY_Q02Condition::setQueryTime(std::string s)
{
	QueryTime = s;
}

void CQRY_Q02Condition::setQueryID(std::string s)
{
	QueryID = s;
}

void CQRY_Q02Condition::setQueryBarCode(std::string s)
{
	QueryBarCode = s;
}

void CQRY_Q02Condition::setQueryRangeStartTime(std::string s)
{
	QueryRangeStartTime = s;
}

void CQRY_Q02Condition::setQueyRangeEndTime(std::string s)
{
	QueryRangeEndTime = s;
}

std::string CQRY_Q02Condition::getQueryTime()
{
	return QueryTime;
}

std::string CQRY_Q02Condition::getQueryID()
{
	return QueryID;
}

std::string CQRY_Q02Condition::getQueryBarCode()
{
	return QueryBarCode;
}

std::string CQRY_Q02Condition::getQueryRangeStartTime()
{
	return QueryRangeStartTime;
}

std::string CQRY_Q02Condition::getQueyRangeEndTime()
{
	return QueryRangeEndTime;
}

HL7MSGAPI_END_NAMESPACE_DECL