#include "QRFseg.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

QRFseg::QRFseg()
{
	WhereSubJectFil = "";			  //where subject filter
	WhenDataStartDateTime = "";               //when data start date/time
	WhenDataEndDateTime = "";                 //when data end date/time
	WhatUserQua = "";				 //what user qualifier
	OtherQrySubJectFil = "";        //other qry subject filter
	WhichDateTimeQua = "";			//which date/time qualifier
	WhichDateTimeStatusQua = "";	//which date/time status qualifier
	DateTimeSelQua = "";					//date/time selection qualifier

	setSegmentName("QRF");
	setSegmentLen(QRF_SEG_LEN);

	setQRF(6, "RCT");
	setQRF(7, "COR");
	setQRF(8, "ALL");
}

QRFseg::~QRFseg() {}
  
const std::string QRFseg::getWhereSubJectFil() const {  return WhereSubJectFil; }
const std::string QRFseg::getWhenDataStartDateTime() const {  return WhenDataStartDateTime; }
const std::string QRFseg::getWhenDataEndDateTime() const {  return WhenDataEndDateTime; }
const std::string QRFseg::getWhatUserQua() const {  return WhatUserQua; }
const std::string QRFseg::getOtherQrySubJectFil() const {  return OtherQrySubJectFil; }
const std::string QRFseg::getWhichDateTimeQua() const {  return WhichDateTimeQua; }
const std::string QRFseg::getWhichDateTimeStatusQua() const {  return WhichDateTimeStatusQua; }
const std::string QRFseg::getDateTimeSelQua() const {  return DateTimeSelQua; }
  
const std::string QRFseg::getQRF(int index) const
{
	string s("");
	
	switch (index)
	{
	case 1:
		s = getWhereSubJectFil();
		break;
	case 2:
		s = getWhenDataStartDateTime();
		break;
	case 3:
		s = getWhenDataEndDateTime();
		break;
	case 4:
		s = getWhatUserQua();
		break;
	case 5:
		s = getOtherQrySubJectFil();
		break;
	case 6:
		s = getWhichDateTimeQua();
		break;
	case 7:
		s = getWhichDateTimeStatusQua();
		break;
	case 8:
		s = getDateTimeSelQua();
		break;
	default:
		break;
	}

	return s;
}

void QRFseg::setWhereSubJectFil(const std::string x) { WhereSubJectFil = x; }
void QRFseg::setWhenDataStartDateTime(const std::string x) { WhenDataStartDateTime = x; }
void QRFseg::setWhenDataEndDateTime(const std::string x) { WhenDataEndDateTime = x; }
void QRFseg::setWhatUserQua(const std::string x) { WhatUserQua = x; }
void QRFseg::setOtherQrySubJectFil(const std::string x) { OtherQrySubJectFil = x; }
void QRFseg::setWhichDateTimeQua(const std::string x) { WhichDateTimeQua = x; }
void QRFseg::setWhichDateTimeStatusQua(const std::string x) { WhichDateTimeStatusQua = x; }
void QRFseg::setDateTimeSelQua(const std::string x) { DateTimeSelQua = x; }

void QRFseg::setQRF(int index, const std::string x)
{
	switch (index)
	{
	case 1:
		setWhereSubJectFil(x);
		break;
	case 2:
		setWhenDataStartDateTime(x);
		break;
	case 3:
		setWhenDataEndDateTime(x);
		break;
	case 4:
		setWhatUserQua(x);
		break;
	case 5:
		setOtherQrySubJectFil(x);
		break;
	case 6:
		setWhichDateTimeQua(x);
		break;
	case 7:
		setWhichDateTimeStatusQua(x);
		break;
	case 8:
		setDateTimeSelQua(x);
		break;
	default:
		break;
	}
}

string QRFseg::Creater()
{
	std::string s;

	s.append(GetSegProtoType(getSegmentName()));

	for (int i = 1; i <= getSegmentLen(); i++)
	{
		ReplaceHL7ProtoType(getFieldName(i), getQRF(i), s);
	}

	return s;
}

void QRFseg::Parser(std::string s)
{

}

HL7MSGAPI_END_NAMESPACE_DECL