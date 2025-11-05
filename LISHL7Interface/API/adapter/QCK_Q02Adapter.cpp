#include "QCK_Q02Adapter.h"

#define LOG_TAG	"CQCK_Q02Adapter"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CQCK_Q02Adapter::CQCK_Q02Adapter()
{

}

CQCK_Q02Adapter::~CQCK_Q02Adapter()
{

}

std::string CQCK_Q02Adapter::Inital(CQCKStatus qckstatus)
{
	LOG_TRACE(LOG_TAG, "Inital");
	std::string s;

    qck_q02.msh.setMSH(3, GetSendApp());
	qck_q02.msh.setMSH(4, GetSendFac());
	qck_q02.msh.setMSH(10, qckstatus.getMessageControlID());

	qck_q02.msa.setMSA(1, qckstatus.getStatusConfirmCode());
	qck_q02.msa.setMSA(2, qckstatus.getMessageControlID());
	qck_q02.msa.setMSA(3, qckstatus.getStatusText());
	qck_q02.msa.setMSA(6, qckstatus.getStatusCode());

	qck_q02.err.setERR(1, qckstatus.getErrorCodeAndLoc());

	qck_q02.qak.setQAK(2, qckstatus.getQueryResponseStatus());

	s = qck_q02.CreateMessage();

	return s;
}

bool CQCK_Q02Adapter::Parser(string msg, CQCKStatus& qckstatus)
{
	bool bOK = false;
	bOK = qck_q02.ParserMessage(msg);
	if (!bOK)
	{
		LOG_WARN(LOG_TAG, "Parser Failed.");
		LOG_TRACE(LOG_TAG, "Parser Failed");

		return false;
	}

	qckstatus.setSendTimeStr(qck_q02.msh.getMSH(7));
	qckstatus.setMessageControlID(qck_q02.msh.getMSH(10));
	qckstatus.setStatusConfirmCode(qck_q02.msa.getMSA(1));
	qckstatus.setMessageControlID(qck_q02.msa.getMSA(2));
	qckstatus.setStatusText(qck_q02.msa.getMSA(3));
	qckstatus.setStatusCode(qck_q02.msa.getMSA(6));

	qckstatus.setErrorCodeAndLoc(qck_q02.err.getERR(1));

	qckstatus.setQueryResponseStatus(qck_q02.qak.getQAK(2));

	return bOK;
}

HL7MSGAPI_END_NAMESPACE_DECL