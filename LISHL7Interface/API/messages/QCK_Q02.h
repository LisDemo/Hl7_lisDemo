#pragma  once

/**
 * <p>Represents a QCK_Q02 message structure (see chapter ?). This structure contains the 
 * following elements: </p>
 * <ul>
                 * <li>1: MSH (MSH - message header segment) <b> </b></li>
                 * <li>2: MSA (MSA - message acknowledgment segment) <b> </b></li>
                 * <li>3: ERR (ERR - error segment) <b>optional </b></li>
                 * <li>4: QAK (Query Acknowledgement) <b>optional </b></li>
 * </ul>
 */

#include "segments/MSHseg.h"
#include "segments/MSAseg.h"
#include "segments/ERRseg.h"
#include "segments/QAKseg.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI QCK_Q02 : public CHL7Generic
{
public:
	QCK_Q02();
	virtual ~QCK_Q02();

	MSHseg msh;
	MSAseg msa;
	ERRseg err;
	QAKseg qak;

public:
	string CreateMessage();
	bool ParserMessage(string msg);
};

HL7MSGAPI_END_NAMESPACE_DECL