#include "DSCInfo.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CDSCInfo::CDSCInfo()
{
	Initial();
}

CDSCInfo::~CDSCInfo()
{

}

void CDSCInfo::Initial()
{
	DSCIndex = "";
}

void CDSCInfo::setDSCIndex(std::string s)
{
	DSCIndex = s;
}

std::string CDSCInfo::getDSCIndex()
{
	return DSCIndex;
}

HL7MSGAPI_END_NAMESPACE_DECL