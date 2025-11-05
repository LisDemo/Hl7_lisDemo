#pragma once

#include "HL7Generic.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CQRY_Q02Condition
{
public:
	CQRY_Q02Condition();
	virtual ~CQRY_Q02Condition();

	void Initial();

	void setQueryTime(std::string s);
	void setQueryID(std::string s);
	void setQueryBarCode(std::string s);
	void setQueryRangeStartTime(std::string s);
	void setQueyRangeEndTime(std::string s);

	std::string getQueryTime();
	std::string getQueryID();
	std::string getQueryBarCode();
	std::string getQueryRangeStartTime();
	std::string getQueyRangeEndTime();

private:
	std::string QueryTime;
	std::string QueryID;
	std::string QueryBarCode;
	std::string QueryRangeStartTime;
	std::string QueryRangeEndTime;
};

HL7MSGAPI_END_NAMESPACE_DECL