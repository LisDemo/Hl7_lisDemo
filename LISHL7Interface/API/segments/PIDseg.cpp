#include "PIDseg.h"
  
HL7MSGAPI_BEGIN_NAMESPACE_DECL

PIDseg::PIDseg()
{
	SetIdPatId = "";                          //set id - patient id
	PatIdExtId = "";                          //patient id (external id)
	PatIdIntId = "";                //patient id (internal id)
	AltPatId = "";                            //alternate patient id
	PatName = "";                             //patient name
	MotSMaiName = "";                         //mother's maiden name
	DateOfBirth = "";                         //date of birth
	Sex = "";                               //sex
	PatAlias = "";                  //patient alias
	Race = "";                                //race
	PatAdd = "";                    //patient address
	CouCode = "";                             //county code
	PhoneNumHome = "";              //phone number - home
	PhoneNumBus = "";               //phone number - business
	LanPat = "";                              //language - patient
	MarStatus = "";                   //marital status
	Rel = "";                                 //religion
	PatAccNum = "";                           //patient account number
	SsnNumPat = "";                           //ssn number - patient
	DriSLicNumPat = "";                       //driver's lic num - patient
	MotSIde = "";                             //mother's identifier
	EthGroup = "";                            //ethnic group
	BirthPlace = "";                          //birth place
	MulBirthInd = "";                         //multiple birth indicator
	BirthOrder = "";                          //birth order
	Cit = "";                       //citizenship
	VetMilStatus = "";                        //veterans military status

	setSegmentName("PID");
	setSegmentLen(PID_SEG_LEN);
}

PIDseg::~PIDseg() {}
  
const std::string PIDseg::getSetIdPatId() const { return SetIdPatId; }
const std::string PIDseg::getPatIdExtId() const { return PatIdExtId; }
const std::string PIDseg::getPatIdIntId() const { return PatIdIntId; }
const std::string PIDseg::getAltPatId() const { return AltPatId; }
const std::string PIDseg::getPatName() const { return PatName; }
const std::string PIDseg::getMotSMaiName() const { return MotSMaiName; }
const std::string PIDseg::getDateOfBirth() const { return DateOfBirth; }
const std::string PIDseg::getSex() const { return Sex; }
const std::string PIDseg::getPatAlias() const { return PatAlias; }
const std::string PIDseg::getRace() const { return Race; }
const std::string PIDseg::getPatAdd() const { return PatAdd; }
const std::string PIDseg::getCouCode() const { return CouCode; }
const std::string PIDseg::getPhoneNumHome() const { return PhoneNumHome; }
const std::string PIDseg::getPhoneNumBus() const { return PhoneNumBus; }
const std::string PIDseg::getLanPat() const { return LanPat; }
const std::string PIDseg::getMarStatus() const { return MarStatus; }
const std::string PIDseg::getRel() const { return Rel; }
const std::string PIDseg::getPatAccNum() const { return PatAccNum; }
const std::string PIDseg::getSsnNumPat() const { return SsnNumPat; }
const std::string PIDseg::getDriSLicNumPat() const { return DriSLicNumPat; }
const std::string PIDseg::getMotSIde() const { return MotSIde; }
const std::string PIDseg::getEthGroup() const { return EthGroup; }
const std::string PIDseg::getBirthPlace() const { return BirthPlace; }
const std::string PIDseg::getMulBirthInd() const { return MulBirthInd; }
const std::string PIDseg::getBirthOrder() const { return BirthOrder; }
const std::string PIDseg::getCit() const { return Cit; }
const std::string PIDseg::getVetMilStatus() const { return VetMilStatus; }

const std::string PIDseg::getPID(int index) const
{
	string s("");

	switch (index)
	{
	case 1:
		s = getSetIdPatId();
		break;
	case 2:
		s = getPatIdExtId();
		break;
	case 3:
		s = getPatIdIntId();
		break;
	case 4:
		s = getAltPatId();
		break;
	case 5:
		s = getPatName();
		break;
	case 6:
		s = getMotSMaiName();
		break;
	case 7:
		s = getDateOfBirth();
		break;
	case 8:
		s = getSex();
		break;
	case 9:
		s = getPatAlias();
		break;
	case 10:
		s = getRace();
		break;
	case 11:
		s = getPatAdd();
		break;
	case 12:
		s = getCouCode();
		break;
	case 13:
		s = getPhoneNumHome();
		break;
	case 14:
		s = getPhoneNumBus();
		break;
	case 15:
		s = getLanPat();
		break;
	case 16:
		s = getMarStatus();
		break;
	case 17:
		s = getRel();
		break;
	case 18:
		s = getPatAccNum();
		break;
	case 19:
		s = getSsnNumPat();
		break;
	case 20:
		s = getDriSLicNumPat();
		break;
	case 21:
		s = getMotSIde();
		break;
	case 22:
		s = getEthGroup();
		break;
	case 23:
		s = getBirthPlace();
		break;
	case 24:
		s = getMulBirthInd();
		break;
	case 25:
		s = getBirthOrder();
		break;
	case 26:
		s = getCit();
		break;
	case 27:
		s = getVetMilStatus();
		break;
	default:
		break;
	}

	return s;
}
  
void PIDseg::setSetIdPatId(const std::string x) { SetIdPatId = x; }
void PIDseg::setPatIdExtId(const std::string x) { PatIdExtId = x; }
void PIDseg::setPatIdIntId(const std::string x) { PatIdIntId = x; }
void PIDseg::setAltPatId(const std::string x) { AltPatId = x; }
void PIDseg::setPatName(const std::string x) { PatName = x; }
void PIDseg::setMotSMaiName(const std::string x) { MotSMaiName = x; }
void PIDseg::setDateOfBirth(const std::string x) { DateOfBirth = x; }
void PIDseg::setSex(const std::string x) { Sex = x; }
void PIDseg::setPatAlias(const std::string x) { PatAlias = x; }
void PIDseg::setRace(const std::string x) { Race = x; }
void PIDseg::setPatAdd(const std::string x) { PatAdd = x; }
void PIDseg::setCouCode(const std::string x) { CouCode = x; }
void PIDseg::setPhoneNumHome(const std::string x) { PhoneNumHome = x; }
void PIDseg::setPhoneNumBus(const std::string x) { PhoneNumBus = x; }
void PIDseg::setLanPat(const std::string x) { LanPat = x; }
void PIDseg::setMarStatus(const std::string x) { MarStatus = x; }
void PIDseg::setRel(const std::string x) { Rel = x; }
void PIDseg::setPatAccNum(const std::string x) { PatAccNum = x; }
void PIDseg::setSsnNumPat(const std::string x) { SsnNumPat = x; }
void PIDseg::setDriSLicNumPat(const std::string x) { DriSLicNumPat = x; }
void PIDseg::setMotSIde(const std::string x) { MotSIde = x; }
void PIDseg::setEthGroup(const std::string x) { EthGroup = x; }
void PIDseg::setBirthPlace(const std::string x) { BirthPlace = x; }
void PIDseg::setMulBirthInd(const std::string x) { MulBirthInd = x; }
void PIDseg::setBirthOrder(const std::string x) { BirthOrder = x; }
void PIDseg::setCit(const std::string x) { Cit = x; }
void PIDseg::setVetMilStatus(const std::string x) { VetMilStatus = x; }

void PIDseg::setPID(int index, const std::string x)
{
	switch (index)
	{
	case 1:
		setSetIdPatId(x);
		break;
	case 2:
		setPatIdExtId(x);
		break;
	case 3:
		setPatIdIntId(x);
		break;
	case 4:
		setAltPatId(x);
		break;
	case 5:
		setPatName(x);
		break;
	case 6:
		setMotSMaiName(x);
		break;
	case 7:
		setDateOfBirth(x);
		break;
	case 8:
		setSex(x);
		break;
	case 9:
		setPatAlias(x);
		break;
	case 10:
		setRace(x);
		break;
	case 11:
		setPatAdd(x);
		break;
	case 12:
		setCouCode(x);
		break;
	case 13:
		setPhoneNumHome(x);
		break;
	case 14:
		setPhoneNumBus(x);
		break;
	case 15:
		setLanPat(x);
		break;
	case 16:
		setMarStatus(x);
		break;
	case 17:
		setRel(x);
		break;
	case 18:
		setPatAccNum(x);
		break;
	case 19:
		setSsnNumPat(x);
		break;
	case 20:
		setDriSLicNumPat(x);
		break;
	case 21:
		setMotSIde(x);
		break;
	case 22:
		setEthGroup(x);
		break;
	case 23:
		setBirthPlace(x);
		break;
	case 24:
		setMulBirthInd(x);
		break;
	case 25:
		setBirthOrder(x);
		break;
	case 26:
		setCit(x);
		break;
	case 27:
		setVetMilStatus(x);
		break;
	default:
		break;
	}
}

string PIDseg::Creater()
{
	std::string s;

	s.append(GetSegProtoType(getSegmentName()));

	for (int i = 1; i <= getSegmentLen(); i++)
	{
		ReplaceHL7ProtoType(getFieldName(i), getPID(i), s);
	}

	return s;
}

void PIDseg::Parser(std::string s)
{

}

HL7MSGAPI_END_NAMESPACE_DECL