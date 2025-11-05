#include "QRDseg.h"
  
HL7MSGAPI_BEGIN_NAMESPACE_DECL

QRDseg::QRDseg()
{
	QueryDateTime = "";                       //query date/time
	QueryFor = "";                     //query format code
	QueryPri = "";                     //query priority
	QueryId = "";                             //query id
	DefResType = "";                 //deferred response type
	DefResDateTime = "";                      //deferred response date/time
	QuaLimReq = "";                           //quantity limited request
	WhoSubJectFil = "";             //who subject filter
	WhatSubJectFil = "";				//what subject filter
	WhatDepDataCode = "";           //what department data code
	WhatDataCodeValueQual = "";     //what data code value qual.
	QueryResLevel = "";           //query results level

	setSegmentName("QRD");
	setSegmentLen(QRD_SEG_LEN);
	setQRD(2, "R");
	setQRD(3, "D");
	setQRD(7, "RD");
	setQRD(9, "OTH");
	setQRD(12, "T");
}

QRDseg::~QRDseg() {}
  
const std::string QRDseg::getQueryDateTime() const { return QueryDateTime; }
const std::string QRDseg::getQueryFor() const { return QueryFor; }
const std::string QRDseg::getQueryPri() const { return QueryPri; }
const std::string QRDseg::getQueryId() const { return QueryId; }
const std::string QRDseg::getDefResType() const { return DefResType; }
const std::string QRDseg::getDefResDateTime() const { return DefResDateTime; }
const std::string QRDseg::getQuaLimReq() const { return QuaLimReq; }
const std::string QRDseg::getWhoSubJectFil() const { return WhoSubJectFil; }
const std::string QRDseg::getWhatSubJectFil() const { return WhatSubJectFil; }
const std::string QRDseg::getWhatDepDataCode() const { return WhatDepDataCode; }
const std::string QRDseg::getWhatDataCodeValueQual() const { return WhatDataCodeValueQual; }
const std::string QRDseg::getQueryResLevel() const { return QueryResLevel; }

const std::string QRDseg::getQRD(int index) const
{
	string s("");

	switch (index)
	{
	case 1:
		s = getQueryDateTime();
		break;
	case 2:
		s = getQueryFor();
		break;
	case 3:
		s = getQueryPri();
		break;
	case 4:
		s = getQueryId();
		break;
	case 5:
		s = getDefResType();
		break;
	case 6:
		s = getDefResDateTime();
		break;
	case 7:
		s = getQuaLimReq();
		break;
	case 8:
		s = getWhoSubJectFil();
		break;
	case 9:
		s = getWhatSubJectFil();
		break;
	case 10:
		s = getWhatDepDataCode();
		break;
	case 11:
		s = getWhatDataCodeValueQual();
		break;
	case 12:
		s = getQueryResLevel();
		break;
	default:
		break;
	}

	return s;
}
  
void QRDseg::setQueryDateTime(const std::string x) { QueryDateTime = x; }
void QRDseg::setQueryFor(const std::string x) { QueryFor = x; }
void QRDseg::setQueryPri(const std::string x) { QueryPri = x; }
void QRDseg::setQueryId(const std::string x) { QueryId = x; }
void QRDseg::setDefResType(const std::string x) { DefResType = x; }
void QRDseg::setDefResDateTime(const std::string x) { DefResDateTime = x; }
void QRDseg::setQuaLimReq(const std::string x) { QuaLimReq = x; }
void QRDseg::setWhoSubJectFil(const std::string x) { WhoSubJectFil = x; }
void QRDseg::setWhatSubJectFil(const std::string x) { WhatSubJectFil = x; }
void QRDseg::setWhatDepDataCode(const std::string x) { WhatDepDataCode = x; }
void QRDseg::setWhatDataCodeValueQual(const std::string x) { WhatDataCodeValueQual = x; }
void QRDseg::setQueryResLevel(const std::string x) { QueryResLevel = x; }

void QRDseg::setQRD(int index, const std::string x)
{
	switch (index)
	{
	case 1:
		setQueryDateTime(x);
		break;
	case 2:
		setQueryFor(x);
		break;
	case 3:
		setQueryPri(x);
		break;
	case 4:
		setQueryId(x);
		break;
	case 5:
		setDefResType(x);
		break;
	case 6:
		setDefResDateTime(x);
		break;
	case 7:
		setQuaLimReq(x);
		break;
	case 8:
		setWhoSubJectFil(x);
		break;
	case 9:
		setWhatSubJectFil(x);
		break;
	case 10:
		setWhatDepDataCode(x);
		break;
	case 11:
		setWhatDataCodeValueQual(x);
		break;
	case 12:
		setQueryResLevel(x);
		break;
	default:
		break;
	}
}

string QRDseg::Creater()
{
	std::string s;

	s.append(GetSegProtoType(getSegmentName()));

	for (int i = 1; i <= getSegmentLen(); i++)
	{
		ReplaceHL7ProtoType(getFieldName(i), getQRD(i), s);
	}

	return s;
}

void QRDseg::Parser(std::string s)
{

}

HL7MSGAPI_END_NAMESPACE_DECL