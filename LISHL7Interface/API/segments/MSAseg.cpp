#include "MSAseg.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

MSAseg::MSAseg()
{
	Ack = "";                               //acknowledgement code
	MesConTrolId = "";                        //message control id
	TextMes = "";                             //text message
	ExpSeqNum = "";                           //expected sequence number
	DelAckType = "";                 //delayed acknowledgement type
	ErrorConDit = "";                         //error condition

	setSegmentName("MSA");
	setSegmentLen(MSA_SEG_LEN);
}

MSAseg::~MSAseg() {}
  
const std::string MSAseg::getAck() const { return Ack;}
const std::string MSAseg::getMesConTrolId() const { return MesConTrolId;}
const std::string MSAseg::getTextMes() const { return TextMes;}
const std::string MSAseg::getExpSeqNum() const { return ExpSeqNum;}
const std::string MSAseg::getDelAckType() const { return DelAckType;}
const std::string MSAseg::getErrorConDit() const { return ErrorConDit;}

const std::string MSAseg::getMSA(int index) const
{
	string s("");

	switch (index)
	{
	case 1:
		s = getAck();
		break;
	case 2:
		s = getMesConTrolId();
		break;
	case 3:
		s = getTextMes();
		break;
	case 4:
		s = getExpSeqNum();
		break;
	case 5:
		s = getDelAckType();
		break;
	case 6:
		s = getErrorConDit();
		break;
	default:
		break;
	}

	return s;
}
  
void MSAseg::setAck(const std::string x) { Ack = x; }
void MSAseg::setMesConTrolId(const std::string x) { MesConTrolId = x; }
void MSAseg::setTextMes(const std::string x) { TextMes = x; }
void MSAseg::setExpSeqNum(const std::string x) { ExpSeqNum = x; }
void MSAseg::setDelAckType(const std::string x) { DelAckType = x; }
void MSAseg::setErrorConDit(const std::string x) { ErrorConDit = x; }

void MSAseg::setMSA(int index, const std::string x)
{
	switch (index)
	{
	case 1:
		setAck(x);
		break;
	case 2:
		setMesConTrolId(x);
		break;
	case 3:
		setTextMes(x);
		break;
	case 4:
		setExpSeqNum(x);
		break;
	case 5:
		setDelAckType(x);
		break;
	case 6:
		setErrorConDit(x);
		break;
	default:
		break;
	}
}

string MSAseg::Creater()
{
	std::string s;

	s.append(GetSegProtoType(getSegmentName()));

	for (int i = 1; i <= getSegmentLen(); i++)
	{
		ReplaceHL7ProtoType(getFieldName(i), getMSA(i), s);
	}

	return s;
}

void MSAseg::Parser(std::string s)
{

}

HL7MSGAPI_END_NAMESPACE_DECL