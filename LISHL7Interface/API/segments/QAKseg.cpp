#include "QAKseg.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

QAKseg::QAKseg()
{
	QueryTag = "";                           //continuation pointer
	QueryResponseStatus = "";

	setSegmentName("QAK");
	setSegmentLen(QAK_SEG_LEN);

	setQAK(1, "SR");
}

QAKseg::~QAKseg() {}
  
const std::string QAKseg::getQueryTag() const { return QueryTag; }
const std::string QAKseg::getQueryResponseStatus() const { return QueryResponseStatus; }

const std::string QAKseg::getQAK(int index) const
{
	string s("");

	switch (index)
	{
	case 1:
		s = getQueryTag();
		break;
	case 2:
		s = getQueryResponseStatus();
		break;
	default:
		break;
	}

	return s;
}
  
void QAKseg::setQueryTag(const std::string x) { QueryTag = x; }
void QAKseg::setQueryResponseStatus(const std::string x) { QueryResponseStatus = x; }

void QAKseg::setQAK(int index, const std::string x)
{
	switch (index)
	{
	case 1:
		setQueryTag(x);
		break;
	case 2:
		setQueryResponseStatus(x);
		break;
	default:
		break;
	}
}

string QAKseg::Creater()
{
	std::string s;

	s.append(GetSegProtoType(getSegmentName()));

	for (int i = 1; i <= getSegmentLen(); i++)
	{
		ReplaceHL7ProtoType(getFieldName(i), getQAK(i), s);
	}

	return s;
}

void QAKseg::Parser(std::string s)
{

}

HL7MSGAPI_END_NAMESPACE_DECL