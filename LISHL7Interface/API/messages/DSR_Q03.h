#pragma  once

/**
 * <p>Represents a DSR_Q03 message structure (see chapter ?). This structure contains the 
 * following elements: </p>
 * <ul>
                 * <li>1: MSH (MSH - message header segment) <b> </b></li>
                 * <li>2: MSA (MSA - message acknowledgment segment) <b>optional </b></li>
                 * <li>3: ERR (ERR - error segment) <b>optional </b></li>
                 * <li>4: QAK (Query Acknowledgement) <b>optional </b></li>
                 * <li>5: QRD (QRD - original-style query definition segment) <b> </b></li>
                 * <li>6: QRF (QRF - original style query filter segment) <b>optional </b></li>
                 * <li>7: DSP (DSP - display data segment) <b> repeating</b></li>
                 * <li>8: DSC (DSC - Continuation pointer segment) <b>optional </b></li>
 * </ul>
 */

#include "segments/MSHseg.h"
#include "segments/MSAseg.h"
#include "segments/ERRseg.h"
#include "segments/QAKseg.h"
#include "segments/QRDseg.h"
#include "segments/QRFseg.h"
#include "segments/DSPseg.h"
#include "segments/DSCseg.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI DSR_Q03 : public CHL7Generic
{
public:
	DSR_Q03();
	virtual ~DSR_Q03();

	MSHseg msh;
	MSAseg msa;
	ERRseg err;
	QAKseg qak;
	QRDseg qrd;
	QRFseg qrf;
	std::vector<DSPseg> dspVec;
	DSCseg dsc;

public:
	string CreateMessage();
	bool ParserMessage(string msg);
};

HL7MSGAPI_END_NAMESPACE_DECL