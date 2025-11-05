#include "DSR_Q03.h"
#include <boost/tokenizer.hpp>

#define LOG_TAG "DSR_Q03"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

DSR_Q03::DSR_Q03()
{
	msh.setMSH(9, string("DSR\^Q03"));
}

DSR_Q03::~DSR_Q03()
{

}

string DSR_Q03::CreateMessage()
{
	std::string s;

	s = msh.Creater();
	s += err.Creater();
	s += qak.Creater();
	s += qrd.Creater();
	s += qrf.Creater();
	for (std::vector<DSPseg>::iterator it = dspVec.begin(); it != dspVec.end(); ++it)
	{
		s += (*it).Creater();
	}
	s += dsc.Creater();

	s += SegEnd();

	return s;
}

bool DSR_Q03::ParserMessage(string msg)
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

	DSPseg dsp;
	dspVec.clear();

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
					else if (sSegName == msa.getSegmentName())
					{
						msa.setMSA(ifield, sFields);
					}
					else if (sSegName == err.getSegmentName())
					{
						err.setERR(ifield, sFields);
					}
					else if (sSegName == qak.getSegmentName())
					{
						qak.setQAK(ifield, sFields);
					}
					else if (sSegName == qrd.getSegmentName())
					{
						qrd.setQRD(ifield, sFields);
					}
					else if (sSegName == qrf.getSegmentName())
					{
						qrf.setQRF(ifield, sFields);
					}
					else if (sSegName == "DSP")
					{
						dsp.setDSP(ifield, sFields);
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

				if (sSegName == "DSP")
					dspVec.push_back(dsp);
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