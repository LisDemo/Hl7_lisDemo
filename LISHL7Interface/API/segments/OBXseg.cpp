#include "OBXseg.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

OBXseg::OBXseg()
{
	SetIdObsSim = "";                         //set id - observational simple
	ValueType = "";                    //value type
	ObsIde = "";                              //observation identifier
	ObsSubId = "";                            //observation sub-id
	ObsValue = "";                            //observation value
	Units = "";                               //units
	RefRange = "";                            //references range
	AbnFlags = "";           //abnormal flags
	Pro = "";                                 //probability
	NatOfAbnTest = "";              //nature of abnormal test
	ObsResStatus = "";     //observ result status
	DateLastObsNorVal = "";                   //date last obs normal values
	UserDefAccChe = "";                       //user defined access checks
	DateTimeOfTheObs = "";                    //date/time of the observation
	ProSId = "";                              //producer's id
	ResObs = "";                              //responsible observer

	setSegmentName("OBX");
	setSegmentLen(OBX_SEG_LEN);
}

OBXseg::~OBXseg() {}
  
const std::string OBXseg::getSetIdObsSim() const { return SetIdObsSim; }
const std::string OBXseg::getValueType() const { return ValueType;}
const std::string OBXseg::getObsIde() const { return ObsIde;}
const std::string OBXseg::getObsSubId() const { return ObsSubId;}
const std::string OBXseg::getObsValue() const { return ObsValue;}
const std::string OBXseg::getUnits() const { return Units;}
const std::string OBXseg::getRefRange() const { return RefRange;}
const std::string OBXseg::getAbnFlags() const { return AbnFlags;}
const std::string OBXseg::getPro() const { return Pro;}
const std::string OBXseg::getNatOfAbnTest() const { return NatOfAbnTest;}
const std::string OBXseg::getObsResStatus() const { return ObsResStatus;}
const std::string OBXseg::getDateLastObsNorVal() const { return DateLastObsNorVal;}
const std::string OBXseg::getUserDefAccChe() const { return UserDefAccChe;}
const std::string OBXseg::getDateTimeOfTheObs() const { return DateTimeOfTheObs;}
const std::string OBXseg::getProSId() const { return ProSId;}
const std::string OBXseg::getResObs() const { return ResObs;}

const std::string OBXseg::getOBX(int index) const
{
	string s("");

	switch (index)
	{
	case 1:
		s = getSetIdObsSim();
		break;
	case 2:
		s = getValueType();
		break;
	case 3:
		s = getObsIde();
		break;
	case 4:
		s = getObsSubId();
		break;
	case 5:
		s = getObsValue();
		break;
	case 6:
		s = getUnits();
		break;
	case 7:
		s = getRefRange();
		break;
	case 8:
		s = getAbnFlags();
		break;
	case 9:
		s = getPro();
		break;
	case 10:
		s = getNatOfAbnTest();
		break;
	case 11:
		s = getObsResStatus();
		break;
	case 12:
		s = getDateLastObsNorVal();
		break;
	case 13:
		s = getUserDefAccChe();
		break;
	case 14:
		s = getDateTimeOfTheObs();
		break;
	case 15:
		s = getProSId();
		break;
	case 16:
		s = getResObs();
		break;
	default:
		break;
	}

	return s;
}
  
void OBXseg::setSetIdObsSim(const std::string x) { SetIdObsSim = x; }
void OBXseg::setValueType(const std::string x) { ValueType = x; }
void OBXseg::setObsIde(const std::string x) { ObsIde = x; }
void OBXseg::setObsSubId(const std::string x) { ObsSubId = x; }
void OBXseg::setObsValue(const std::string x) { ObsValue = x; }
void OBXseg::setUnits(const std::string x) { Units = x; }
void OBXseg::setRefRange(const std::string x) { RefRange = x; }
void OBXseg::setAbnFlags(const std::string x) { AbnFlags = x; }
void OBXseg::setPro(const std::string x) { Pro = x; }
void OBXseg::setNatOfAbnTest(const std::string x) { NatOfAbnTest = x; }
void OBXseg::setObsResStatus(const std::string x) { ObsResStatus = x; }
void OBXseg::setDateLastObsNorVal(const std::string x) { DateLastObsNorVal = x; }
void OBXseg::setUserDefAccChe(const std::string x) { UserDefAccChe = x; }
void OBXseg::setDateTimeOfTheObs(const std::string x) { DateTimeOfTheObs = x; }
void OBXseg::setProSId(const std::string x) { ProSId = x; }
void OBXseg::setResObs(const std::string x) { ResObs= x; }

void OBXseg::setOBX(int index, const std::string x)
{
	switch (index)
	{
	case 1:
		setSetIdObsSim(x);
		break;
	case 2:
		setValueType(x);
		break;
	case 3:
		setObsIde(x);
		break;
	case 4:
		setObsSubId(x);
		break;
	case 5:
		setObsValue(x);
		break;
	case 6:
		setUnits(x);
		break;
	case 7:
		setRefRange(x);
		break;
	case 8:
		setAbnFlags(x);
		break;
	case 9:
		setPro(x);
		break;
	case 10:
		setNatOfAbnTest(x);
		break;
	case 11:
		setObsResStatus(x);
		break;
	case 12:
		setDateLastObsNorVal(x);
		break;
	case 13:
		setUserDefAccChe(x);
		break;
	case 14:
		setDateTimeOfTheObs(x);
		break;
	case 15:
		setProSId(x);
		break;
	case 16:
		setResObs(x);
		break;
	default:
		break;
	}
}

string OBXseg::Creater()
{
	std::string s;

	s.append(GetSegProtoType(getSegmentName()));

	for (int i = 1; i <= getSegmentLen(); i++)
	{
		ReplaceHL7ProtoType(getFieldName(i), getOBX(i), s);
	}

	return s;
}

void OBXseg::Parser(std::string s)
{

}

HL7MSGAPI_END_NAMESPACE_DECL