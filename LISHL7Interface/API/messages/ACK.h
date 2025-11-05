#pragma  once

/**
 * <p>Represents a ACK message structure (see chapter ${chapter}). This structure contains the 
 * following elements: </p>
 * <ul>
                 * <li>1: MSH (MSH - message header segment) <b> </b></li>
                 * <li>2: MSA (MSA - message acknowledgment segment) <b> </b></li>
                 * <li>3: ERR (ERR - error segment) <b>optional </b></li>
 * </ul>
 */

#include "segments/MSHseg.h"
#include "segments/MSAseg.h"
#include "segments/ERRseg.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI ACK : public CHL7Generic
{
public:
	ACK();
	virtual ~ACK();

	MSHseg msh;
	MSAseg msa;
	ERRseg err;

public:
	string CreateMessage(bool bUseErr = false);
	bool ParserMessage(string msg);
};

HL7MSGAPI_END_NAMESPACE_DECL