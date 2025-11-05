#include "DSPseg.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

DSPseg::DSPseg()
{
	Initial();

	setSegmentName("DSP");
	setSegmentLen(DSP_SEG_LEN);
}

DSPseg::~DSPseg() {}

void DSPseg::Initial()
{
	SetIdDisData = "";                        //set id - display data
	DisLevel = "";                            //display level
	DataLine = "";                            //data line
	LogBreakPoint = "";                       //logical break point
	ResId = "";                               //result id
}
 
const std::string DSPseg::getSetIdDisData() const { return SetIdDisData; }
const std::string DSPseg::getDisLevel() const { return DisLevel; }
const std::string DSPseg::getDataLine() const { return DataLine; }
const std::string DSPseg::getLogBreakPoint() const { return LogBreakPoint; }
const std::string DSPseg::getResId() const { return ResId; }

const std::string DSPseg::getDSP(int index) const
{
	string s("");

	switch (index)
	{
	case 1:
		s = getSetIdDisData();
		break;
	case 2:
		s = getDisLevel();
		break;
	case 3:
		s = getDataLine();
		break;
	case 4:
		s = getLogBreakPoint();
		break;
	case 5:
		s = getResId();
		break;
	default:
		break;
	}

	return s;
}
 
void DSPseg::setSetIdDisData(const std::string x) { SetIdDisData = x; }
void DSPseg::setDisLevel(const std::string x) { DisLevel = x; }
void DSPseg::setDataLine(const std::string x) { DataLine = x; }
void DSPseg::setLogBreakPoint(const std::string x) { LogBreakPoint = x; }
void DSPseg::setResId(const std::string x) { ResId = x; }

 void DSPseg::setDSP(int index, const std::string x)
 {
	 switch (index)
	 {
	 case 1:
		 setSetIdDisData(x);
		 break;
	 case 2:
		 setDisLevel(x);
		 break;
	 case 3:
		 setDataLine(x);
		 break;
	 case 4:
		 setLogBreakPoint(x);
		 break;
	 case 5:
		 setResId(x);
		 break;
	 default:
		 break;
	 }
 }

 string DSPseg::Creater()
 {
	 std::string s;

	 s.append(GetSegProtoType(getSegmentName()));

	 for (int i = 1; i <= getSegmentLen(); i++)
	 {
		 ReplaceHL7ProtoType(getFieldName(i), getDSP(i), s);
	 }

	 return s;
 }

 void DSPseg::Parser(std::string s)
 {

 }

HL7MSGAPI_END_NAMESPACE_DECL