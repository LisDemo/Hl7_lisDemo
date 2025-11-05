#include "ORU_R01_QCAdapter.h"

#define LOG_TAG "CORU_R01_QCAdapter"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CORU_R01_QCAdapter::CORU_R01_QCAdapter(void)
{
}


CORU_R01_QCAdapter::~CORU_R01_QCAdapter(void)
{
}

std::string CORU_R01_QCAdapter::Inital(CQCInfo qc, int Index)
{
	LOG_TRACE(LOG_TAG, "Inital");
	std::string s;

    oru_r01.msh.setMSH(3, GetSendApp());
	oru_r01.msh.setMSH(4, GetSendFac());
	//oru_r01.msh.setMSH(10, Pat.getSampleID());
	oru_r01.msh.setMSH(16, AnyToString(RESULT_TYPE_QC));

	oru_r01.obr.setOBR(1, AnyToString(Index));
	oru_r01.obr.setOBR(2, qc.getQCItemCode());
	oru_r01.obr.setOBR(3, qc.getQCItemName());

	s = oru_r01.msh.getSenApp();
	s += "^";
	s += oru_r01.msh.getSenFac();

	oru_r01.obr.setOBR(4, s);

	oru_r01.obr.setOBR(7, qc.getQCTime());

	oru_r01.obr.setOBR(11, qc.getQCNum());

	oru_r01.obr.setOBR(12, qc.getQCCodeField());
	oru_r01.obr.setOBR(13, qc.getQCNameField());
	oru_r01.obr.setOBR(14, qc.getQCLotField());
	oru_r01.obr.setOBR(15, qc.getQCValidateDateField());

	oru_r01.obr.setOBR(17, qc.getQCLevelField());
	oru_r01.obr.setOBR(18, qc.getQCMeanField());
	oru_r01.obr.setOBR(19, qc.getQCSDField());
	oru_r01.obr.setOBR(20, qc.getQCConcValueField());
	oru_r01.obr.setOBR(25, qc.getQCValueStatusField());

	s = oru_r01.CreateMessage(false);

	return s;
}

bool CORU_R01_QCAdapter::Parser(string msg, CQCInfo& qc)
{
	bool bOK = false;
	bOK = oru_r01.ParserMessage(msg);
	if (!bOK)
	{
		LOG_WARN(LOG_TAG, "Parser Failed.");

		return false;
	}

	qc.setQCItemCode(oru_r01.obr.getOBR(2));
	qc.setQCItemName(oru_r01.obr.getOBR(3));
	qc.setQCTime(oru_r01.obr.getOBR(7));
	qc.setQCNum(oru_r01.obr.getOBR(11));

	std::vector<std::string> vecComponent;

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(12), vecComponent);
	qc.setQCCodeVec(vecComponent);

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(13), vecComponent);
	qc.setQCNameVec(vecComponent);

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(14), vecComponent);
	qc.setQCLotVec(vecComponent);

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(15), vecComponent);
	qc.setQCValidateDateVec(vecComponent);

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(17), vecComponent);
	qc.setQCLevelVec(vecComponent);

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(18), vecComponent);
	qc.setQCMeanVec(vecComponent);

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(19), vecComponent);
	qc.setQCSDVec(vecComponent);

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(20), vecComponent);
	qc.setQCConcValueVec(vecComponent);

	return bOK;
}

HL7MSGAPI_END_NAMESPACE_DECL