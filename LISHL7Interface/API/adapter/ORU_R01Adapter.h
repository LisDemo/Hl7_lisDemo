#pragma once

#include "messages/ORU_R01.h"
#include "PatientInfo.h"

#include "AbstractAdapter.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CORU_R01Adapter : public CAbstractAdapter
{
public:
	CORU_R01Adapter(void);
	virtual ~CORU_R01Adapter(void);

	std::string Inital(CPatientInfo Pat, int Index);

	bool Parser(string msg, CPatientInfo& Pat);

private:
	ORU_R01 oru_r01;
};

HL7MSGAPI_END_NAMESPACE_DECL