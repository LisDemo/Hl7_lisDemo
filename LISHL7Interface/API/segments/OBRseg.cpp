#include "OBRseg.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

OBRseg::OBRseg()
{
	SetIdObsReq = "";                         //set id   observation request
	PlaOrderNum = "";                         //placer order number
	FilOrderNum = "";                         //filler order number
	UniSerId = "";                            //universal service id
	PriNotUsedIn22 = "";                      //priority - not used in 2.2
	ReqDateTimeNotUsed = "";                  //requested date/time - not used
	ObsDateTime = "";                         //observation date/time
	ObsEndDateTime = "";                      //observation end date/time
	ColVol = "";                              //collection volume
	ColIde = "";                    //collector identifier
	SpeAct = "";                         //specimen action code
	DanCode = "";                             //danger code
	RelCliInfo = "";                          //relevant clinical info.
	SpeRecDateTime = "";                      //specimen received date/time
	SpeSou = "";                              //specimen source
	OrdPro = "";                              //ordering provider
	OrderCalPhoneNum = "";          //order callback phone number
	PlaField1 = "";                           //placer field 1
	PlaField2 = "";                           //placer field 2
	FilField1 = "";                           //filler field 1
	FilField2 = "";                           //filler field 2
	ResRptStaChngDateTime = "";               //results rpt/status chng - date/time
	ChaToPra = "";                            //charge to practice
	DiaGnoServSectId = "";       //diagnostic serv sect id
	ResStatus = "";                   //result status
	ParRes = "";                              //parent result
	QuaTim = "";                    //quantity/timing
	ResCopTo = "";                  //result copies to
	ParNum = "";                              //parent number
	TransPorMode = "";             //transportation mode
	ReaForStudy = "";               //reason for study
	PriResInt = "";                           //principal result interpreter
	AssResInt = "";                 //assistant result interpreter
	Tec = "";                       //technician
	TransCri = "";                  //transcriptionist
	SchDateTime = "";                         //scheduled date/time

	setSegmentName("OBR");
	setSegmentLen(OBR_SEG_LEN);
}

OBRseg::~OBRseg() {}
  
const std::string OBRseg::getSetIdObsReq() const { return SetIdObsReq; }
const std::string OBRseg::getPlaOrderNum() const { return PlaOrderNum; }
const std::string OBRseg::getFilOrderNum() const { return FilOrderNum; }
const std::string OBRseg::getUniSerId() const { return UniSerId; }
const std::string OBRseg::getPriNotUsedIn22() const { return PriNotUsedIn22; }
const std::string OBRseg::getReqDateTimeNotUsed() const { return ReqDateTimeNotUsed; }
const std::string OBRseg::getObsDateTime() const { return ObsDateTime; }
const std::string OBRseg::getObsEndDateTime() const { return ObsEndDateTime; }
const std::string OBRseg::getColVol() const { return ColVol; }
const std::string OBRseg::getColIde() const { return ColIde; }
const std::string OBRseg::getSpeAct() const { return SpeAct; }
const std::string OBRseg::getDanCode() const { return DanCode; }
const std::string OBRseg::getRelCliInfo() const { return RelCliInfo; }
const std::string OBRseg::getSpeRecDateTime() const { return SpeRecDateTime; }
const std::string OBRseg::getSpeSou() const { return SpeSou; }
const std::string OBRseg::getOrdPro() const { return OrdPro; }
const std::string OBRseg::getOrderCalPhoneNum() const { return OrderCalPhoneNum; }
const std::string OBRseg::getPlaField1() const { return PlaField1; }
const std::string OBRseg::getPlaField2() const { return PlaField2; }
const std::string OBRseg::getFilField1() const { return FilField1; }
const std::string OBRseg::getFilField2() const { return FilField2; }
const std::string OBRseg::getResRptStaChngDateTime() const { return ResRptStaChngDateTime; }
const std::string OBRseg::getChaToPra() const { return ChaToPra; }
const std::string OBRseg::getDiaGnoServSectId() const { return DiaGnoServSectId; }
const std::string OBRseg::getResStatus() const { return ResStatus; }
const std::string OBRseg::getParRes() const { return ParRes; }
const std::string OBRseg::getQuaTim() const { return QuaTim; }
const std::string OBRseg::getResCopTo() const { return ResCopTo; }
const std::string OBRseg::getParNum() const { return ParNum; }
const std::string OBRseg::getTransPorMode() const { return TransPorMode; }
const std::string OBRseg::getReaForStudy() const { return ReaForStudy; }
const std::string OBRseg::getPriResInt() const { return PriResInt; }
const std::string OBRseg::getAssResInt() const { return AssResInt; }
const std::string OBRseg::getTec() const { return Tec; }
const std::string OBRseg::getTransCri() const { return TransCri; }
const std::string OBRseg::getSchDateTime() const { return SchDateTime; }

const std::string OBRseg::getOBR(int index) const
{
	string s("");

	switch (index)
	{
		case 1:
			s = getSetIdObsReq();
			break;
		case 2:
			s = getPlaOrderNum();
			break;
		case 3:
			s = getFilOrderNum();
			break;
		case 4:
			s = getUniSerId();
			break;
		case 5:
			s = getPriNotUsedIn22();
			break;
		case 6:
			s = getReqDateTimeNotUsed();
			break;
		case 7:
			s = getObsDateTime();
			break;
		case 8:
			s = getObsEndDateTime();
			break;
		case 9:
			s = getColVol();
			break;
		case 10:
			s = getColIde();
			break;
		case 11:
			s = getSpeAct();
			break;
		case 12:
			s = getDanCode();
			break;
		case 13:
			s = getRelCliInfo();
			break;
		case 14:
			s = getSpeRecDateTime();
			break;
		case 15:
			s = getSpeSou();
			break;
		case 16:
			s = getOrdPro();
			break;
		case 17:
			s = getOrderCalPhoneNum();
			break;
		case 18:
			s = getPlaField1();
			break;
		case 19:
			s = getPlaField2();
			break;
		case 20:
			s = getFilField1();
			break;
		case 21:
			s = getFilField2();
			break;
		case 22:
			s = getResRptStaChngDateTime();
			break;
		case 23:
			s = getChaToPra();
			break;
		case 24:
			s = getDiaGnoServSectId();
			break;
		case 25:
			s = getResStatus();
			break;
		case 26:
			s = getParRes();
			break;
		case 27:
			s = getQuaTim();
			break;
		case 28:
			s = getResCopTo();
			break;
		case 29:
			s = getParNum();
			break;
		case 30:
			s = getTransPorMode();
			break;
		case 31:
			s = getReaForStudy();
			break;
		case 32:
			s = getPriResInt();
			break;
		case 33:
			s = getAssResInt();
			break;
		case 34:
			s = getTec();
			break;
		case 35:
			s = getTransCri();
			break;
		case 36:
			s = getSchDateTime();
			break;
		default:
			break;
	}

	return s;
}
  
void OBRseg::setSetIdObsReq(const std::string x) { SetIdObsReq = x; }
void OBRseg::setPlaOrderNum(const std::string x) { PlaOrderNum = x; }
void OBRseg::setFilOrderNum(const std::string x) { FilOrderNum = x; }
void OBRseg::setUniSerId(const std::string x) { UniSerId = x; }
void OBRseg::setPriNotUsedIn22(const std::string x) { PriNotUsedIn22 = x; }
void OBRseg::setReqDateTimeNotUsed(const std::string x) { ReqDateTimeNotUsed = x; }
void OBRseg::setObsDateTime(const std::string x) { ObsDateTime = x; }
void OBRseg::setObsEndDateTime(const std::string x) { ObsEndDateTime = x; }
void OBRseg::setColVol(const std::string x) { ColVol = x; }
void OBRseg::setColIde(const std::string x) { ColIde = x; }
void OBRseg::setSpeAct(const std::string x) { SpeAct = x; }
void OBRseg::setDanCode(const std::string x) { DanCode = x; }
void OBRseg::setRelCliInfo(const std::string x) { RelCliInfo = x; }
void OBRseg::setSpeRecDateTime(const std::string x) { SpeRecDateTime = x; }
void OBRseg::setSpeSou(const std::string x) { SpeSou = x; }
void OBRseg::setOrdPro(const std::string x) { OrdPro = x; }
void OBRseg::setOrderCalPhoneNum(const std::string x) { OrderCalPhoneNum = x; }
void OBRseg::setPlaField1(const std::string x) { PlaField1 = x; }
void OBRseg::setPlaField2(const std::string x) { PlaField2 = x; }
void OBRseg::setFilField1(const std::string x) { FilField1 = x; }
void OBRseg::setFilField2(const std::string x) { FilField2 = x; }
void OBRseg::setResRptStaChngDateTime(const std::string x) { ResRptStaChngDateTime = x; }
void OBRseg::setChaToPra(const std::string x) { ChaToPra = x; }
void OBRseg::setDiaGnoServSectId(const std::string x) { DiaGnoServSectId = x; }
void OBRseg::setResStatus(const std::string x) { ResStatus = x; }
void OBRseg::setParRes(const std::string x) { ParRes = x; }
void OBRseg::setQuaTim(const std::string x) { QuaTim = x; }
void OBRseg::setResCopTo(const std::string x) { ResCopTo = x; }
void OBRseg::setParNum(const std::string x) { ParNum = x; }
void OBRseg::setTransPorMode(const std::string x) { TransPorMode = x; }
void OBRseg::setReaForStudy(const std::string x) { ReaForStudy = x; }
void OBRseg::setPriResInt(const std::string x) { PriResInt = x; }
void OBRseg::setAssResInt(const std::string x) { AssResInt = x; }
void OBRseg::setTec(const std::string x) { Tec = x; }
void OBRseg::setTransCri(const std::string x) { TransCri = x; }
void OBRseg::setSchDateTime(const std::string x) { SchDateTime = x; }

void OBRseg::setOBR(int index, const std::string x)
{
	switch (index)
	{
	case 1:
		setSetIdObsReq(x);
		break;
	case 2:
		setPlaOrderNum(x);
		break;
	case 3:
		setFilOrderNum(x);
		break;
	case 4:
		setUniSerId(x);
		break;
	case 5:
		setPriNotUsedIn22(x);
		break;
	case 6:
		setReqDateTimeNotUsed(x);
		break;
	case 7:
		setObsDateTime(x);
		break;
	case 8:
		setObsEndDateTime(x);
		break;
	case 9:
		setColVol(x);
		break;
	case 10:
		setColIde(x);
		break;
	case 11:
		setSpeAct(x);
		break;
	case 12:
		setDanCode(x);
		break;
	case 13:
		setRelCliInfo(x);
		break;
	case 14:
		setSpeRecDateTime(x);
		break;
	case 15:
		setSpeSou(x);
		break;
	case 16:
		setOrdPro(x);
		break;
	case 17:
		setOrderCalPhoneNum(x);
		break;
	case 18:
		setPlaField1(x);
		break;
	case 19:
		setPlaField2(x);
		break;
	case 20:
		setFilField1(x);
		break;
	case 21:
		setFilField2(x);
		break;
	case 22:
		setResRptStaChngDateTime(x);
		break;
	case 23:
		setChaToPra(x);
		break;
	case 24:
		setDiaGnoServSectId(x);
		break;
	case 25:
		setResStatus(x);
		break;
	case 26:
		setParRes(x);
		break;
	case 27:
		setQuaTim(x);
		break;
	case 28:
		setResCopTo(x);
		break;
	case 29:
		setParNum(x);
		break;
	case 30:
		setTransPorMode(x);
		break;
	case 31:
		setReaForStudy(x);
		break;
	case 32:
		setPriResInt(x);
		break;
	case 33:
		setAssResInt(x);
		break;
	case 34:
		setTec(x);
		break;
	case 35:
		setTransCri(x);
		break;
	case 36:
		setSchDateTime(x);
		break;
	default:
		break;
	}
}

string OBRseg::Creater()
{
	std::string s;

	s.append(GetSegProtoType(getSegmentName()));

	for (int i = 1; i <= getSegmentLen(); i++)
	{
		ReplaceHL7ProtoType(getFieldName(i), getOBR(i), s);
	}

	return s;
}

void OBRseg::Parser(std::string s)
{

}

HL7MSGAPI_END_NAMESPACE_DECL