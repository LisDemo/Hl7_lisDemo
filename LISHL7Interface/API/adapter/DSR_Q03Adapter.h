#pragma once

#include "messages/DSR_Q03.h"
#include "PatientInfo.h"
#include "QCKStatus.h"
#include "DSCInfo.h"
#include "QRY_Q02Condition.h"

#include "AbstractAdapter.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI DSR_Q03Adapter : public CAbstractAdapter
{
public:
	DSR_Q03Adapter(void);
	virtual ~DSR_Q03Adapter(void);

	std::string Inital(CQCKStatus qckstatus, CQRY_Q02Condition QryCondition, CPatientInfo Pat, int Index, bool bLastPat = false);

	bool Parser(string msg, CQCKStatus& qckstatus, CDSCInfo& dscinfo, CQRY_Q02Condition& QryCondition, CPatientInfo& Pat);

private:
	DSR_Q03 dsr_q03;
};

HL7MSGAPI_END_NAMESPACE_DECL