#include "TestACK_R01.h"

#define LOG_TAG "CTestACK_R01"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CTestACK_R01::CTestACK_R01()
{

}

CTestACK_R01::~CTestACK_R01()
{

}

void CTestACK_R01::Test(std::string& s)
{
	CACK_R01Adapter ack_r01;
	CACKStatus ackstatus;
	
	ackstatus.setStatusConfirmCode(MSA_AA);
	ackstatus.setMessageControlID("201503230002");
	ackstatus.setStatusText("Message accepted");
	ackstatus.setStatusCode("0");

    ack_r01.SetSendApp(GetSendApp());
    ack_r01.SetSendFac(GetSendFac());
	s = ack_r01.Inital(ackstatus);
	if (s.length() > 0)
	{
		LOG_TRACE(LOG_TAG, boost::format("%s") % s.c_str());
	}

	CACK_R01Adapter ack_r01Parse;
	CACKStatus ackstatusParse;
	std::string sOutPut;

	ack_r01Parse.Parser(s, ackstatusParse);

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