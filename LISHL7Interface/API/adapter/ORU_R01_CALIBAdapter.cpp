#include "ORU_R01_CALIBAdapter.h"

#define LOG_TAG "CORU_R01_CALIBAdapter"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CORU_R01_CALIBAdapter::CORU_R01_CALIBAdapter(void)
{
}


CORU_R01_CALIBAdapter::~CORU_R01_CALIBAdapter(void)
{
}

std::string CORU_R01_CALIBAdapter::Inital(CCalibInfo calib, int Index)
{
	LOG_TRACE(LOG_TAG, "Inital");
	std::string s;

	//oru_r01.msh.setMSH(10, Pat.getSampleID());
	oru_r01.msh.setMSH(3, GetSendApp());
	oru_r01.msh.setMSH(4, GetSendFac());
	oru_r01.msh.setMSH(16, AnyToString(RESULT_TYPE_CALIB));

	oru_r01.obr.setOBR(1, AnyToString(Index));
	oru_r01.obr.setOBR(2, calib.getCalibItemCode());
	oru_r01.obr.setOBR(3, calib.getCalibItemName());

	s = oru_r01.msh.getSenApp();
	s += "^";
	s += oru_r01.msh.getSenFac();

	oru_r01.obr.setOBR(4, s);

	oru_r01.obr.setOBR(7, calib.getCalibTime());
	oru_r01.obr.setOBR(9, calib.getCalibMethod());
	oru_r01.obr.setOBR(10, calib.getCalibratorNum());

	oru_r01.obr.setOBR(11, calib.getCalibratorCodeField());
	oru_r01.obr.setOBR(12, calib.getCalibratorNameField());
	oru_r01.obr.setOBR(13, calib.getCalibratorLotField());
	oru_r01.obr.setOBR(14, calib.getCalibratorValidDateField());
	oru_r01.obr.setOBR(15, calib.getCalibratorConcField());
	oru_r01.obr.setOBR(16, calib.getCalibratorConcLeveField());
	oru_r01.obr.setOBR(17, calib.getCalibratorAbsField());

	//oru_r01.obr.setOBR(18, );	// 定标参数个数
	oru_r01.obr.setOBR(19, calib.getCalibParaField());

	s = oru_r01.CreateMessage(false);

	return s;
}

bool CORU_R01_CALIBAdapter::Parser(string msg, CCalibInfo& calib)
{
	bool bOK = false;
	bOK = oru_r01.ParserMessage(msg);
	if (!bOK)
	{
		LOG_WARN(LOG_TAG, "Parser Failed.");

		return false;
	}

	calib.setCalibItemCode(oru_r01.obr.getOBR(2));
	calib.setCalibItemName(oru_r01.obr.getOBR(3));
	calib.setCalibTime(oru_r01.obr.getOBR(7));
	calib.setCalibMethod(oru_r01.obr.getOBR(9));
	calib.setCalibratorNum(oru_r01.obr.getOBR(10));

	std::vector<std::string> vecComponent;

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(11), vecComponent);
	calib.setCalibratorCodeVec(vecComponent);

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(12), vecComponent);
	calib.setCalibratorNameVec(vecComponent);

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(13), vecComponent);
	calib.setCalibratorLotVec(vecComponent);

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(14), vecComponent);
	calib.setCalibratorValidDateVec(vecComponent);

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(15), vecComponent);
	calib.setCalibratorConcVec(vecComponent);

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(16), vecComponent);
	calib.setCalibratorConcLevelVec(vecComponent);

	oru_r01.GetHL7Components(oru_r01.obr.getOBR(17), vecComponent);
	calib.setCalibratorAbsVec(vecComponent);

	std::vector<std::vector<std::string>> vecPara;
	oru_r01.GetHL7Components(oru_r01.obr.getOBR(19), vecComponent);
	for (std::vector<std::string>::iterator it = vecComponent.begin(); it != vecComponent.end(); ++it)
	{
		std::vector<std::string> vecEachPara;
		oru_r01.GetHL7SubComponents(*it, vecEachPara);
		vecPara.push_back(vecEachPara);
	}

	calib.setCalibParaVec(vecPara);

	return bOK;
}

HL7MSGAPI_END_NAMESPACE_DECL