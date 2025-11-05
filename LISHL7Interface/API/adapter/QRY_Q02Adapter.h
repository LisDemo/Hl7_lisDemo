#pragma once

#include "messages/QRY_Q02.h"
#include "QRY_Q02Condition.h"

#include "AbstractAdapter.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CQRY_Q2Adapter : public CAbstractAdapter
{
public:
	CQRY_Q2Adapter();
	virtual ~CQRY_Q2Adapter();

	std::string Inital(CQRY_Q02Condition QryCondition);

	bool Parser(string msg, CQRY_Q02Condition& QryCondition);

private:
	QRY_Q02 qry_q02;
};

HL7MSGAPI_END_NAMESPACE_DECL