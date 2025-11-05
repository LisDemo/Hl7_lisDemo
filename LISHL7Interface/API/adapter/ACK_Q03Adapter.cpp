#include "ACK_Q03Adapter.h"

#define LOG_TAG "CACK_Q03Adapter"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CACK_Q03Adapter::CACK_Q03Adapter()
{

}

CACK_Q03Adapter::~CACK_Q03Adapter()
{

}

std::string CACK_Q03Adapter::Inital(CACKStatus ackstatus)
{
	LOG_TRACE(LOG_TAG, "Inital");
	std::string s;

	ack.msh.setMSH(3, GetSendApp());
	ack.msh.setMSH(4, GetSendFac());
	ack.msh.setMSH(9, std::string("ACK\^Q03"));
	ack.msh.setMSH(10, ackstatus.getMessageControlID());

	ack.msa.setMSA(1, ackstatus.getStatusConfirmCode());
	ack.msa.setMSA(2, ackstatus.getMessageControlID());
	ack.msa.setMSA(3, ackstatus.getStatusText());
	ack.msa.setMSA(6, ackstatus.getStatusCode());

	ack.err.setERR(1, ackstatus.getErrorCodeAndLoc());

	s = ack.CreateMessage(true);

	return s;
}

bool CACK_Q03Adapter::Parser(string msg, CACKStatus& ackstatus)
{
	bool bOK = false;
	bOK = ack.ParserMessage(msg);
	if (!bOK)
	{
		LOG_WARN(LOG_TAG, "Parser Failed.");

		return false;
	}

	ackstatus.setMessageControlID(ack.msh.getMSH(10));

	ackstatus.setStatusConfirmCode(ack.msa.getMSA(1));
	ackstatus.setMessageControlID(ack.msa.getMSA(2));
	ackstatus.setStatusText(ack.msa.getMSA(3));
	ackstatus.setStatusCode(ack.msa.getMSA(6));

	ackstatus.setErrorCodeAndLoc(ack.err.getERR(1));

	return bOK;
}

HL7MSGAPI_END_NAMESPACE_DECL