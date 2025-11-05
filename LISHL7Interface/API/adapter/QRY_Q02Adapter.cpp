#include "QRY_Q02Adapter.h"

#define LOG_TAG "CQRY_Q2Adapter"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CQRY_Q2Adapter::CQRY_Q2Adapter()
{

}

CQRY_Q2Adapter::~CQRY_Q2Adapter()
{

}

std::string CQRY_Q2Adapter::Inital(CQRY_Q02Condition QryCondition)
{
	LOG_TRACE(LOG_TAG, "Inital");
	std::string s;

    qry_q02.msh.setMSH(3, GetSendApp());
	qry_q02.msh.setMSH(4, GetSendFac());
	qry_q02.msh.setMSH(9, std::string("QRY\^Q02"));
	qry_q02.msh.setMSH(10, QryCondition.getQueryTime());

	qry_q02.qrd.setQRD(1, QryCondition.getQueryTime());
	qry_q02.qrd.setQRD(4, QryCondition.getQueryID());
	qry_q02.qrd.setQRD(8, QryCondition.getQueryBarCode());

	qry_q02.qrf.setQRF(1, qry_q02.msh.getSenFac());
	qry_q02.qrf.setQRF(2, QryCondition.getQueryRangeStartTime());
	qry_q02.qrf.setQRF(3, QryCondition.getQueyRangeEndTime());

	s = qry_q02.CreateMessage();

	return s;
}

bool CQRY_Q2Adapter::Parser(string msg, CQRY_Q02Condition& QryCondition)
{
	bool bOK = false;
	bOK = qry_q02.ParserMessage(msg);
	if (!bOK)
	{
		LOG_WARN(LOG_TAG, "Parser Failed.");

		return false;
	}

	QryCondition.setQueryTime(qry_q02.msh.getMSH(10));

	QryCondition.setQueryTime(qry_q02.qrd.getQRD(1));
	QryCondition.setQueryID(qry_q02.qrd.getQRD(4));
	QryCondition.setQueryBarCode(qry_q02.qrd.getQRD(8));

	QryCondition.setQueryRangeStartTime(qry_q02.qrf.getQRF(2));
	QryCondition.setQueyRangeEndTime(qry_q02.qrf.getQRF(3));

	return bOK;
}

HL7MSGAPI_END_NAMESPACE_DECL