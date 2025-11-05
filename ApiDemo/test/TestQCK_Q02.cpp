#include "TestQCK_Q02.h"

#define LOG_TAG "CTestQCK_Q02"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CTestQCK_Q02::CTestQCK_Q02()
{

}

CTestQCK_Q02::~CTestQCK_Q02()
{

}

void CTestQCK_Q02::Test(std::string& s)
{
	CQCK_Q02Adapter qck_q02Adapter;
	CQCKStatus qckStatus;

	qckStatus.setStatusConfirmCode(MSA_AA);
	qckStatus.setMessageControlID("201503230001");
	qckStatus.setStatusText("Message accepted");
	qckStatus.setStatusCode("0");
	qckStatus.setErrorCodeAndLoc("0");
	qckStatus.setQueryTag("SR");
	qckStatus.setQueryResponseStatus("OK");

    qck_q02Adapter.SetSendApp(GetSendApp());
    qck_q02Adapter.SetSendFac(GetSendFac());
	s = qck_q02Adapter.Inital(qckStatus);
	if (s.length() > 0)
	{
		LOG_TRACE(LOG_TAG, boost::format("%s") % s.c_str());
	}

	CQCK_Q02Adapter qck_q02AdapterParse;
	CQCKStatus qckStatusParse;
	std::string sOutPut;
	qck_q02AdapterParse.Parser(s, qckStatusParse);

	sOutPut += "StatusConfirmCode:";
	sOutPut += qckStatusParse.getStatusConfirmCode();
	sOutPut += "\r\n";
	sOutPut += "MessageControlID:";
	sOutPut += qckStatusParse.getMessageControlID();
	sOutPut += "\r\n";
	sOutPut += "StatusText:";
	sOutPut += qckStatusParse.getStatusText();
	sOutPut += "\r\n";
	sOutPut += "StatusCode:";
	sOutPut += qckStatusParse.getStatusCode();
	sOutPut += "\r\n";
	sOutPut += "ErrorCodeAndLoc:";
	sOutPut += qckStatusParse.getErrorCodeAndLoc();
	sOutPut += "\r\n";
	sOutPut += "QueryTag:";
	sOutPut += qckStatusParse.getQueryTag();
	sOutPut += "\r\n";
	sOutPut += "QueryResponseStatus:";
	sOutPut += qckStatusParse.getQueryResponseStatus();
	sOutPut += "\r\n";

	if (sOutPut.length() > 0)
	{
		LOG_TRACE(LOG_TAG, boost::format("%s") % sOutPut.c_str());
	}
}

HL7MSGAPI_END_NAMESPACE_DECL