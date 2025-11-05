#pragma  once

/**
 * <p>Represents a ORU_R01 message structure (see chapter ?). This structure contains the 
 * following elements: </p>
 * <ul>
                 * <li>1: MSH (MSH - message header segment) <b> </b></li>
                 * <li>2: ORU_R01_PIDPD1NK1NTEPV1PV2ORCOBRNTEOBXNTECTI (a Group object) <b> repeating</b></li>
                 * <li>3: DSC (DSC - Continuation pointer segment) <b>optional </b></li>
 * </ul>
 */

#include "segments/MSHseg.h"
#include "segments/PIDseg.h"
#include "segments/OBRseg.h"
#include "segments/OBXseg.h"
#include "segments/DSCseg.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI ORU_R01 : public CHL7Generic
{
public:
	ORU_R01();
	virtual ~ORU_R01();

	MSHseg msh;
	PIDseg pid;
	OBRseg obr;
	std::vector<OBXseg> obxVec;
	DSCseg dsc;

public:
	string CreateMessage(bool bUseDSC = false);
	bool ParserMessage(string msg);
};

HL7MSGAPI_END_NAMESPACE_DECL