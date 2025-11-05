#pragma once

#include "messages/ACK.h"
#include "ACKStatus.h"

#include "AbstractAdapter.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CACK_R01Adapter : public CAbstractAdapter
{
public:
	CACK_R01Adapter();
	virtual ~CACK_R01Adapter();

	std::string Inital(CACKStatus ackstatus);

	bool Parser(string msg, CACKStatus& ackstatus);
	ACK GetAck();

private:
	ACK ack;
};

HL7MSGAPI_END_NAMESPACE_DECL