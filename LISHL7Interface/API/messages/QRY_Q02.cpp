#include "QRY_Q02.h"
#include <boost/tokenizer.hpp>

#define LOG_TAG "QRY_Q02"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

QRY_Q02::QRY_Q02()
{
	msh.setMSH(9, string("QRY\^Q02"));
}

QRY_Q02::~QRY_Q02()
{

}

string QRY_Q02::CreateMessage(bool bUseDSC/* = false*/)
{
	std::string s;

	s = msh.Creater();
	s += qrd.Creater();
	s += qrf.Creater();

	if (bUseDSC)
		s += dsc.Creater();

	s += SegEnd();

	return s;
}

bool QRY_Q02::ParserMessage(string msg)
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
					else if (sSegName == qrd.getSegmentName())
					{
						qrd.setQRD(ifield, sFields);
					}
					else if (sSegName == qrf.getSegmentName())
					{
						qrf.setQRF(ifield, sFields);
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