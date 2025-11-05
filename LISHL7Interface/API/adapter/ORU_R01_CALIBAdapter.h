#pragma once

#include "messages/ORU_R01.h"
#include "CalibInfo.h"

#include "AbstractAdapter.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CORU_R01_CALIBAdapter : public CAbstractAdapter
{
public:
	CORU_R01_CALIBAdapter(void);
	virtual ~CORU_R01_CALIBAdapter(void);

	std::string Inital(CCalibInfo calib, int Index);

	bool Parser(string msg, CCalibInfo& calib);

private:
	ORU_R01 oru_r01;
};

HL7MSGAPI_END_NAMESPACE_DECL