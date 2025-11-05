#include "ERRseg.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

ERRseg::ERRseg()
{
	 ErrorCodeAndLoc = "";           //error code and location

	setSegmentName("ERR");
	setERR(1, AnyToString("0"));
	setSegmentLen(ERR_SEG_LEN);
}

ERRseg::~ERRseg() {}
  
const std::string ERRseg::getErrorCodeAndLoc() const { return ErrorCodeAndLoc; }

const std::string ERRseg::getERR(int index) const
{
	string s("");

	switch (index)
	{
	case 1:
		s = getErrorCodeAndLoc();
		break;
	default:
		break;
	}

	return s;
}
  
void ERRseg::setErrorCodeAndLoc(const std::string x) { ErrorCodeAndLoc = x; }

void ERRseg::setERR(int index, const std::string x)
{
	switch (index)
	{
	case 1:
		setErrorCodeAndLoc(x);
		break;
	default:
		break;
	}
}

string ERRseg::Creater()
{
	std::string s;

	s.append(GetSegProtoType(getSegmentName()));

	for (int i = 1; i <= getSegmentLen(); i++)
	{
		ReplaceHL7ProtoType(getFieldName(i), getERR(i), s);
	}

	return s;
}

void ERRseg::Parser(std::string s)
{

}

HL7MSGAPI_END_NAMESPACE_DECL