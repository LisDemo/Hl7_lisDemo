#pragma  once

/**
 * <p>Represents a QRY_Q02 message structure (see chapter ?). This structure contains the 
 * following elements: </p>
 * <ul>
                 * <li>1: MSH (MSH - message header segment) <b> </b></li>
                 * <li>2: QRD (QRD - original-style query definition segment) <b> </b></li>
                 * <li>3: QRF (QRF - original style query filter segment) <b>optional </b></li>
                 * <li>4: DSC (DSC - Continuation pointer segment) <b>optional </b></li>
 * </ul>
 */
#include "segments/MSHseg.h"
#include "segments/QRDseg.h"
#include "segments/QRFseg.h"
#include "segments/DSCseg.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI QRY_Q02 : public CHL7Generic
{
public:
	QRY_Q02();
	virtual ~QRY_Q02();

	MSHseg msh;
	QRDseg qrd;
	QRFseg qrf;
	DSCseg dsc;
public:
	string CreateMessage(bool bUseDSC = false);
	bool ParserMessage(string msg);
};

HL7MSGAPI_END_NAMESPACE_DECL