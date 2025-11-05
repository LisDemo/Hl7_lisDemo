#pragma once

#include "messages/ORU_R01.h"
#include "QCInfo.h"

#include "AbstractAdapter.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CORU_R01_QCAdapter : public CAbstractAdapter
{
public:
	CORU_R01_QCAdapter(void);
	virtual ~CORU_R01_QCAdapter(void);

	std::string Inital(CQCInfo qc, int Index);

	bool Parser(string msg, CQCInfo& qc);

private:
	ORU_R01 oru_r01;
};

HL7MSGAPI_END_NAMESPACE_DECL