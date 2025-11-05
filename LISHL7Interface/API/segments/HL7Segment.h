#pragma once

//#include <string>
//#include <vector>
#include "HL7Generic.h"
using namespace std;

////各消息段对长度
//#define MSH_SEG_LEN			20
//#define PID_SEG_LEN			30
//#define OBR_SEG_LEN			45
//#define OBX_SEG_LEN			17
//#define MSA_SEG_LEN			6
//#define QRD_SEG_LEN			12
//#define QRF_SEG_LEN			9
//#define ERR_SEG_LEN			1
//#define QAK_SEG_LEN			2
//#define DSP_SEG_LEN			5
//#define DSC_SEG_LEN			1

//const unsigned char _termSegment = '\x0D';
//const unsigned char _lineFeed = '\x0A';
//const unsigned char _separatorField = '|';
//const unsigned char _separatorComponent = '^';
//const unsigned char _separatorSubComponent = '&';
//const unsigned char _repeat = '~';
//const unsigned char _escape = '\\';
//const unsigned char _message = "";
//const unsigned char _position = 0;
//const unsigned char _previous = 0;
//const unsigned char _length = 0;

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CHL7Segment : public CHL7Generic
{
public:
	CHL7Segment();
	virtual ~CHL7Segment();

	//virtual string Creater() = 0;
	//virtual void Parser() = 0;

	void setSegmentName(std::string s);
	std::string getSegmentName();

	void setSegmentLen(int iLen);
	int getSegmentLen();

	std::string getFieldName(int index);

	std::string GetSegProtoType(std::string strSeg);

	std::string GetMSHProtoType();
	std::string GetPIDProtoType();
	std::string GetOBRProtoType();
	std::string GetOBXProtoType();
	std::string GetMSAProtoType();
	std::string GetQRDProtoType();
	std::string GetQRFProtoType();
	std::string GetERRProtoType();
	std::string GetQAKProtoType();
	std::string GetDSPProtoType();
	std::string GetDSCProtoType();

	void ReplaceHL7ProtoType(std::string strOld, std::string strNew, std::string &strProtoType);
	void RemoveHL7ProtoType(std::string strSegType, std::string &strProtoType);

private:
	std::string segname;
	std::string fieldname;
	int seglen;
};

HL7MSGAPI_END_NAMESPACE_DECL