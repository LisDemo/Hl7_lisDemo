#pragma once

#include "messages/ACK.h"
#include "ACKStatus.h"

#include "AbstractAdapter.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CACK_Q03Adapter : public CAbstractAdapter
{
public:
	CACK_Q03Adapter();
	virtual ~CACK_Q03Adapter();

	std::string Inital(CACKStatus ackstatus);

	bool Parser(string msg, CACKStatus& ackstatus);

private:
	ACK ack;
};

HL7MSGAPI_END_NAMESPACE_DECL