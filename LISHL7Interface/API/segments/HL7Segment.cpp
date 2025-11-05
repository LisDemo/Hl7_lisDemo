#include "HL7Segment.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CHL7Segment::CHL7Segment()
{

}

CHL7Segment::~CHL7Segment()
{

}

void CHL7Segment::setSegmentName(std::string s)
{
	segname = s;
}

std::string CHL7Segment::getSegmentName()
{
	return segname;
}

void CHL7Segment::setSegmentLen(int iLen)
{
	seglen = iLen;
}

int CHL7Segment::getSegmentLen()
{
	return seglen;
}

std::string CHL7Segment::getFieldName(int index)
{
	string s;
	s = segname;
	s += ".";
	s += AnyToString(index);

	return s;
}

std::string CHL7Segment::GetSegProtoType(std::string strSeg)
{
	std::string strProtoType("");
	if (strSeg == "MSH")
	{
		strProtoType = GetMSHProtoType();
	}
	else if (strSeg == "PID")
	{
		strProtoType = GetPIDProtoType();
	}
	else if (strSeg == "OBR")
	{
		strProtoType = GetOBRProtoType();
	}
	else if (strSeg == "OBX")
	{
		strProtoType = GetOBXProtoType();
	}
	else if (strSeg == "MSA")
	{
		strProtoType = GetMSAProtoType();
	}
	else if (strSeg == "QRD")
	{
		strProtoType = GetQRDProtoType();
	}
	else if (strSeg == "QRF")
	{
		strProtoType = GetQRFProtoType();
	}
	else if (strSeg == "ERR")
	{
		strProtoType = GetERRProtoType();
	}
	else if (strSeg == "QAK")
	{
		strProtoType = GetQAKProtoType();
	}
	else if (strSeg == "DSP")
	{
		strProtoType = GetDSPProtoType();
	}
	else if (strSeg == "DSC")
	{
		strProtoType = GetDSCProtoType();
	}

	return strProtoType;
}

std::string CHL7Segment::GetMSHProtoType()
{
	return SegHL7("MSH", MSH_SEG_LEN);
}

std::string CHL7Segment::GetPIDProtoType()
{
	return SegHL7("PID", PID_SEG_LEN);
}

std::string CHL7Segment::GetOBRProtoType()
{
	return SegHL7("OBR", OBR_SEG_LEN);
}

std::string CHL7Segment::GetOBXProtoType()
{
	return SegHL7("OBX", OBX_SEG_LEN);
}

std::string CHL7Segment::GetMSAProtoType()
{
	return SegHL7("MSA", MSA_SEG_LEN);
}

std::string CHL7Segment::GetQRDProtoType()
{
	return SegHL7("QRD", QRD_SEG_LEN);
}

std::string CHL7Segment::GetQRFProtoType()
{
	return SegHL7("QRF", QRF_SEG_LEN);
}

std::string CHL7Segment::GetERRProtoType()
{
	return SegHL7("ERR", ERR_SEG_LEN);
}

std::string CHL7Segment::GetQAKProtoType()
{
	return SegHL7("QAK", QAK_SEG_LEN);
}

std::string CHL7Segment::GetDSPProtoType()
{
	return SegHL7("DSP", DSP_SEG_LEN);
}

std::string CHL7Segment::GetDSCProtoType()
{
	return SegHL7("DSC", DSC_SEG_LEN);
}

void CHL7Segment::ReplaceHL7ProtoType(std::string strOld, std::string strNew, std::string &strProtoType)
{
	int index = 0;
	strOld.append("|");
	strNew.append("|");
	index = strProtoType.find(strOld, 0);

	if (index != std::string::npos)
	{
		if (strOld == "MSH.1|")
			strNew = "";
		strProtoType.replace(index, strOld.length(), strNew);
	}
}

void CHL7Segment::RemoveHL7ProtoType(std::string strSegType, std::string &strProtoType)
{
	if (strProtoType.length() > 0)
	{
		/*strProtoType = "sMSH|MSH.1|MSH.2|MSH.3|MSH.4|MSH.5|MSH.6|";
		boost::regex expression(_T("MSH\.[0-9]"));
		std::string str = boost::regex_replace(strProtoType, expression, "");
		AfxMessageBox(str.c_str());*/

		std::string seg = strSegType;
		seg.append("\\.[0-9]*");	//×¢Òâ×ªÒå
		boost::regex expression(seg);

		std::string str = boost::regex_replace(strProtoType, expression, "");
		strProtoType = str;
	}
}


HL7MSGAPI_END_NAMESPACE_DECL