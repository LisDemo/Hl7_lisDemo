#include "ORU_R01.h"
#include <boost/tokenizer.hpp>

#define LOG_TAG	"ORU_R01"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

ORU_R01::ORU_R01()
{
	msh.setMSH(9, string("ORU\^R01"));
}

ORU_R01::~ORU_R01()
{

}

string ORU_R01::CreateMessage(bool bUseDSC/* = false*/)
{
	LOG_TRACE(LOG_TAG, "CreateMessage");

	std::string s;

	s = msh.Creater();
	s += pid.Creater();
	s += obr.Creater();

	int OBXIndex = 1;
	for (std::vector<OBXseg>::iterator it = obxVec.begin(); it != obxVec.end(); ++it)
	{
		OBXseg obx = (*it);
		obx.setOBX(1, AnyToString(OBXIndex++));
		s += obx.Creater();
	}

	if (bUseDSC)
		s += dsc.Creater();

	s += SegEnd();

	if (s.length() > 0)
		LOG_TRACE(LOG_TAG, boost::format("%s") % s.c_str());

	return s;
}

bool ORU_R01::ParserMessage(string msg)
{
	int nMsgLen = msg.length();
	LOG_TRACE(LOG_TAG, boost::format("ParserMessage Len [%d]") % nMsgLen);

	bool bRet = true;
	if (nMsgLen <= 0)
	{
		bRet = false;
		return bRet;
	}

	std::string s(msg);
	std::string sSegs;
	std::string sSegName;
	std::string sFields;

	OBXseg obx;
	obxVec.clear();

	RemoveSB(s);
	RemoveEB(s);

	typedef boost::tokenizer<boost::char_separator<char>> tokenizer;
	boost::char_separator<char> sep("\r\n", "", boost::keep_empty_tokens);	//以回车符作为分隔符
	tokenizer tokens(s, sep);
	for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
	{
		sSegs = *tok_iter;
		if (sSegs.length() > 0)
		{
			if (sSegs.find("|") != std::string::npos)
			{
				boost::char_separator<char> sep("|", "", boost::keep_empty_tokens);	//以|作为分隔符
				tokenizer tokens(sSegs, sep);
				int ifield = 0;
				sSegName = *(tokens.begin());
					
				for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
				{
					sFields = *tok_iter;

					if (sSegName == msh.getSegmentName())
					{
						msh.setMSH(ifield, sFields);
					}
					else if (sSegName == pid.getSegmentName())
					{
						pid.setPID(ifield, sFields);
					}
					else if (sSegName == obr.getSegmentName())
					{
						obr.setOBR(ifield, sFields);
					}
					else if (sSegName == "OBX")
					{
						obx.setOBX(ifield, sFields);
					}
					else if (sSegName == dsc.getSegmentName())
					{
						dsc.setDSC(ifield, sFields);
					}

					ifield ++;
					if (sFields.length() > 0 && sFields == "MSH")	//MSH.1为|
					{
						ifield ++;
					}
				}

				if (sSegName == "OBX")
					obxVec.push_back(obx);
			}
			else
			{
				bRet = false;
				LOG_ERROR(LOG_TAG, "Syntax error-[segment no |]");
				break;
			}
		}
	}

	return bRet;
}

HL7MSGAPI_END_NAMESPACE_DECL