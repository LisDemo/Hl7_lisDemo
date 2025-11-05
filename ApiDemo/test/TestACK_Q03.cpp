#include "TestACK_Q03.h"

#define LOG_TAG "CTestACK_Q03"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CTestACK_Q03::CTestACK_Q03()
{

}

CTestACK_Q03::~CTestACK_Q03()
{

}

void CTestACK_Q03::Test(std::string& s)
{
	CACK_Q03Adapter ack_q03;
	CACKStatus ackstatus;
	
	ackstatus.setStatusConfirmCode(MSA_AA);
	ackstatus.setMessageControlID("201503230002");
	ackstatus.setStatusText("Message accepted");
	ackstatus.setStatusCode("0");

	ackstatus.setErrorCodeAndLoc("0");

    ack_q03.SetSendApp(GetSendApp());
    ack_q03.SetSendFac(GetSendFac());
	s = ack_q03.Inital(ackstatus);
	if (s.length() > 0)
	{
		LOG_TRACE(LOG_TAG, boost::format("%s") % s.c_str());
	}

	CACK_Q03Adapter ack_q03Parse;
	CACKStatus ackstatusParse;
	std::string sOutPut;

	ack_q03Parse.Parser(s, ackstatusParse);

	sOutPut += "StatusConfirmCode:";
	sOutPut += ackstatusParse.getStatusConfirmCode();
	sOutPut += "\r\n";
	sOutPut += "MessageControlID:";
	sOutPut += ackstatusParse.getMessageControlID();
	sOutPut += "\r\n";
	sOutPut += "StatusText:";
	sOutPut += ackstatusParse.getStatusText();
	sOutPut += "\r\n";
	sOutPut += "StatusCode:";
	sOutPut += ackstatusParse.getStatusCode();
	sOutPut += "\r\n";
	sOutPut += "ErrorCodeAndLoc:";
	sOutPut += ackstatusParse.getErrorCodeAndLoc();
	sOutPut += "\r\n";

	if (sOutPut.length() > 0)
	{
		LOG_TRACE(LOG_TAG, boost::format("%s") % sOutPut.c_str());
	}
}

HL7MSGAPI_END_NAMESPACE_DECL