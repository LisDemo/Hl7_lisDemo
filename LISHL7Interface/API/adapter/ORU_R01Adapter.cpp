#include "ORU_R01Adapter.h"

#define LOG_TAG "CORU_R01Adapter"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CORU_R01Adapter::CORU_R01Adapter(void)
{
}


CORU_R01Adapter::~CORU_R01Adapter(void)
{
}

std::string CORU_R01Adapter::Inital(CPatientInfo Pat, int Index)
{
	LOG_TRACE(LOG_TAG, "Inital");
	std::string s;

    oru_r01.msh.setMSH(3, GetSendApp());
	oru_r01.msh.setMSH(4, GetSendFac());
	oru_r01.msh.setMSH(10, Pat.getSampleID());
	oru_r01.msh.setMSH(16, AnyToString(RESULT_TYPE_SAM));

	oru_r01.pid.setPID(1, AnyToString(Index));
	oru_r01.pid.setPID(2, Pat.getPatInHospitalNo());
	oru_r01.pid.setPID(3, Pat.getPatOutHospitalNo());
	oru_r01.pid.setPID(4, Pat.getPatBedNo());
	oru_r01.pid.setPID(5, Pat.getPatName());

	oru_r01.pid.setPID(7, Pat.getPatAge());
	oru_r01.pid.setPID(8, Pat.getPatSex());
	oru_r01.pid.setPID(12, Pat.getPatAgeUnit());

	oru_r01.obr.setOBR(1, AnyToString(Index));
	oru_r01.obr.setOBR(2, Pat.getSampleBarCode());
	oru_r01.obr.setOBR(3, Pat.getSampleID());

	s = oru_r01.msh.getSenApp();
	s += "^";
	s += oru_r01.msh.getSenFac();

	oru_r01.obr.setOBR(4, s);
	oru_r01.obr.setOBR(5, Pat.getPatEmergencyFlag());
	oru_r01.obr.setOBR(7, Pat.getPatCheckDate());
	oru_r01.obr.setOBR(13, Pat.getPatCommentary());
	oru_r01.obr.setOBR(15, Pat.getSampleType());
	oru_r01.obr.setOBR(16, Pat.getPatDoctor());
	oru_r01.obr.setOBR(17, Pat.getPatDepartment());

	std::vector<CSamResult> vec;
	Pat.getPatResult(vec);
	
	for (std::vector<CSamResult>::iterator it = vec.begin(); it != vec.end(); ++it)
	{
		CSamResult result = *it;

		OBXseg obx;
		obx.setOBX(1, AnyToString(Index));
		obx.setOBX(2, string("NM"));
		obx.setOBX(3, result.getItemCode());
		obx.setOBX(4, result.getItemName());
		obx.setOBX(5, result.getItemResult());
		obx.setOBX(6, result.getItemUnit());
		obx.setOBX(7, result.getItemValueRange());
		obx.setOBX(8, result.getAbnormalFlags());
		obx.setOBX(11, "F");
		obx.setOBX(13, result.getItemAbs());
		obx.setOBX(14, Pat.getPatCheckDate());
		obx.setOBX(16, Pat.getPatOperator());

		oru_r01.obxVec.push_back(obx);
	}

	s = oru_r01.CreateMessage(false);

	return s;
}

bool CORU_R01Adapter::Parser(string msg, CPatientInfo& Pat)
{
	bool bOK = false;
	bOK = oru_r01.ParserMessage(msg);
	if (!bOK)
	{
		LOG_WARN(LOG_TAG, "Parser Failed.");

		return false;
	}
	
	Pat.setSampleID(oru_r01.msh.getMSH(10));

	Pat.setPatInHospitalNo(oru_r01.pid.getPID(2));
	Pat.setPatOutHospitalNo(oru_r01.pid.getPID(3));
	Pat.setPatBedNo(oru_r01.pid.getPID(4));
	Pat.setPatName(oru_r01.pid.getPID(5));

	Pat.setPatAge(oru_r01.pid.getPID(7));
	Pat.setPatSex(oru_r01.pid.getPID(8));
	Pat.setPatAgeUnit(oru_r01.pid.getPID(12));

	Pat.setSampleBarCode(oru_r01.obr.getOBR(2));
	Pat.setSampleID(oru_r01.obr.getOBR(3));

	Pat.setPatEmergencyFlag(oru_r01.obr.getOBR(5));
	Pat.setPatCheckDate(oru_r01.obr.getOBR(7));
	Pat.setPatCommentary(oru_r01.obr.getOBR(13));
	Pat.setSampleType(oru_r01.obr.getOBR(15));
	Pat.setPatDoctor(oru_r01.obr.getOBR(16));
	Pat.setPatDepartment(oru_r01.obr.getOBR(17));

	std::vector<CSamResult> vec;
	for (std::vector<OBXseg>::iterator it = oru_r01.obxVec.begin(); it != oru_r01.obxVec.end(); ++it)
	{
		OBXseg obx = *it;
		CSamResult result;

		result.setItemCode(obx.getOBX(3));
		result.setItemName(obx.getOBX(4));
		result.setItemResult(obx.getOBX(5));
		result.setItemUnit(obx.getOBX(6));
		result.setItemValueRange(obx.getOBX(7));
        result.setAbnormalFlags(obx.getOBX(8));

		result.setItemAbs(obx.getOBX(13));

		Pat.setPatCheckDate(obx.getOBX(14));
		Pat.setPatOperator(obx.getOBX(16));

		vec.push_back(result);
	}

	Pat.setPatResult(vec);

	return bOK;
}

HL7MSGAPI_END_NAMESPACE_DECL