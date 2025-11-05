#pragma once

#include "messages/QCK_Q02.h"
#include "QCKStatus.h"

#include "AbstractAdapter.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CQCK_Q02Adapter : public CAbstractAdapter
{
public:
	CQCK_Q02Adapter();
	virtual ~CQCK_Q02Adapter();

	std::string Inital(CQCKStatus qckstatus);

	bool Parser(string msg, CQCKStatus& qckstatus);

private:
	QCK_Q02 qck_q02;
};

HL7MSGAPI_END_NAMESPACE_DECL