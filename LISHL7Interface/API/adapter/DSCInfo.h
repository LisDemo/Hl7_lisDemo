#pragma once

#include "HL7Generic.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CDSCInfo
{
public:
	CDSCInfo();
	virtual ~CDSCInfo();

	void Initial();

	void setDSCIndex(std::string s);

	std::string getDSCIndex();

private:
	std::string DSCIndex;
};

HL7MSGAPI_END_NAMESPACE_DECL