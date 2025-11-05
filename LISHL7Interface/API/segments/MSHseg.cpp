#include "MSHseg.h"
#include <Windows.h>
  
HL7MSGAPI_BEGIN_NAMESPACE_DECL

MSHseg::MSHseg()
{
	SenApp = "";                              //sending application
	SenFac = "";                              //sending facility
	RecApp = "";                              //receiving application
	RecFac = "";                              //receiving facility
	DateTimeOfMes = "";                       //date/time of message
	Sec = "";                                 //security
	MesType = "";                             //message type
	MesConTrolId = "";                        //message control id
	ProId = "";                           //processing id
	VerId = "";                           //version id
	SeqNum = "";                              //sequence number
	ConTinPoi = "";                           //continuation pointer
	AccAckType = "";            //accept acknowledgement type
	AppAckType = "";            //application acknowledgement type
	CouCode = "";                             //country code

	setSegmentName("MSH");
	setSegmentLen(MSH_SEG_LEN);

	setMSH(1, string("|"));
	setMSH(2, string("^~\\&"));

	setSenApp(string("URIT"));
	setSenFac(string("8260"));

	//SYSTEMTIME sys;
	//char curtime[20] = {0};
	//GetLocalTime(&sys);
	//sprintf(curtime, "%4d%02d%02d%02d%02d%02d",
	//	sys.wYear, sys.wMonth, sys.wDay, sys.wHour, sys.wMinute, sys.wSecond);
	setMSH(7, GetCurTimeString());

	setMSH(11, string("p"));
	setMSH(12, string("2.3.1"));
	setMSH(18, string("ASCII"));
}

MSHseg::~MSHseg() {}
  
const std::string MSHseg::getSenApp() const { return SenApp; };
const std::string MSHseg::getSenFac() const { return SenFac; };
const std::string MSHseg::getRecApp() const { return RecApp; };
const std::string MSHseg::getRecFac() const { return RecFac; };
const std::string MSHseg::getDateTimeOfMes() const { return DateTimeOfMes; };
const std::string MSHseg::getSec() const { return Sec; };
const std::string MSHseg::getMesType() const { return MesType; };
const std::string MSHseg::getMesConTrolId() const { return MesConTrolId; };
const std::string MSHseg::getProId() const { return ProId; };
const std::string MSHseg::getVerId() const { return VerId; };
const std::string MSHseg::getSeqNum() const { return SeqNum; };
const std::string MSHseg::getConTinPoi() const { return ConTinPoi; };
const std::string MSHseg::getAccAckType() const { return AccAckType; };
const std::string MSHseg::getAppAckType() const { return AppAckType; };
const std::string MSHseg::getCouCode() const { return CouCode; };

const std::string MSHseg::getMSH(int index) const
{
	string s("");
	switch (index)
	{
	case 1:
		s = "|";
		break;
	case 2:
		s = "^~\\&";
		break;
	case 3:
		s = getSenApp();
		break;
	case 4:
		s = getSenFac();
		break;
	case 5:
		s = getRecApp();
		break;
	case 6:
		s = getRecFac();
		break;
	case 7:
		s = getDateTimeOfMes();
		break;
	case 8:
		s = getSec();
		break;
	case 9:
		s = getMesType();
		break;
	case 10:
		s = getMesConTrolId();
		break;
	case 11:
		s = getProId();
		break;
	case 12:
		s = getVerId();
		break;
	case 13:
		s = getSeqNum();
		break;
	case 14:
		s = getConTinPoi();
		break;
	case 15:
		s = getAccAckType();
		break;
	case 16:
		s = getAppAckType();
		break;
	case 17:
		s = getCouCode();
		break;
	case 18:
		s = "ASCII";
		break;
	case 19:
		break;
	case 20:
		break;
	default:
		break;
	}

	return s;
}
  
void MSHseg::setSenApp(const std::string x) { SenApp = x; };
void MSHseg::setSenFac(const std::string x) { SenFac = x; };
void MSHseg::setRecApp(const std::string x) { RecApp = x; };
void MSHseg::setRecFac(const std::string x) { RecFac = x; };
void MSHseg::setDateTimeOfMes(const std::string x) { DateTimeOfMes = x; };
void MSHseg::setSec(const std::string x) { Sec = x; };
void MSHseg::setMesType(const std::string x) { MesType = x; };
void MSHseg::setMesConTrolId(const std::string x) { MesConTrolId = x; };
void MSHseg::setProId(const std::string x) { ProId = x; };
void MSHseg::setVerId(const std::string x) { VerId = x; };
void MSHseg::setSeqNum(const std::string x) { SeqNum = x; };
void MSHseg::setConTinPoi(const std::string x) { ConTinPoi = x; };
void MSHseg::setAccAckType(const std::string x) { AccAckType = x; };
void MSHseg::setAppAckType(const std::string x) { AppAckType = x; };
void MSHseg::setCouCode(const std::string x) { CouCode = x; };

 void MSHseg::setMSH(int index, std::string x)
 {
	 switch (index)
	 {
	 case 1:
		 break;
	 case 2:
		 break;
	 case 3:
		 setSenApp(x);
		 break;
	 case 4:
		 setSenFac(x);
		 break;
	 case 5:
		 setRecApp(x);
		 break;
	 case 6:
		 setRecFac(x);
		 break;
	 case 7:
		 setDateTimeOfMes(x);
		 break;
	 case 8:
		 setSec(x);
		 break;
	 case 9:
		 setMesType(x);
		 break;
	 case 10:
		 setMesConTrolId(x);
		 break;
	 case 11:
		 setProId(x);
		 break;
	 case 12:
		 setVerId(x);
		 break;
	 case 13:
		 setSeqNum(x);
		 break;
	 case 14:
		 setConTinPoi(x);
		 break;
	 case 15:
		 setAccAckType(x);
		 break;
	 case 16:
		 setAppAckType(x);
		 break;
	 case 17:
		 setCouCode(x);
		 break;
	 case 18:
		 break;
	 case 19:
		 break;
	 case 20:
		 break;
	 default:
		 break;
	 }
 }

 string MSHseg::Creater()
 {
	 std::string s;

	 s.append(GetSegProtoType(getSegmentName()));

	 for (int i = 1; i <= getSegmentLen(); i++)
	 {
		 ReplaceHL7ProtoType(getFieldName(i), getMSH(i), s);
	 }

	 return s;
 }

 void MSHseg::Parser(std::string s)
 {

 }

HL7MSGAPI_END_NAMESPACE_DECL