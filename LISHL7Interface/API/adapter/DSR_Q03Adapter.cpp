#include "DSR_Q03Adapter.h"
#include <boost/tokenizer.hpp>

#define LOG_TAG "DSR_Q03Adapter"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

DSR_Q03Adapter::DSR_Q03Adapter(void)
{
}


DSR_Q03Adapter::~DSR_Q03Adapter(void)
{
}

std::string DSR_Q03Adapter::Inital(CQCKStatus qckstatus, CQRY_Q02Condition QryCondition, CPatientInfo Pat, int Index, bool bLastPat/* = false*/)
{
	LOG_TRACE(LOG_TAG, "Inital");
	std::string s;

    dsr_q03.msh.setMSH(3, GetSendApp());
	dsr_q03.msh.setMSH(4, GetSendFac());
	dsr_q03.msh.setMSH(10, Pat.getSampleID());

	dsr_q03.msa.setMSA(1, qckstatus.getStatusConfirmCode());
	dsr_q03.msa.setMSA(2, qckstatus.getMessageControlID());
	dsr_q03.msa.setMSA(3, qckstatus.getStatusText());
	dsr_q03.msa.setMSA(6, qckstatus.getStatusCode());

	dsr_q03.err.setERR(1, qckstatus.getErrorCodeAndLoc());

	dsr_q03.qak.setQAK(2, qckstatus.getQueryResponseStatus());

	dsr_q03.qrd.setQRD(1, QryCondition.getQueryTime());
	dsr_q03.qrd.setQRD(4, QryCondition.getQueryID());
	dsr_q03.qrd.setQRD(5, QryCondition.getQueryBarCode());

	dsr_q03.qrf.setQRF(1, dsr_q03.msh.getSenFac());
	dsr_q03.qrf.setQRF(2, QryCondition.getQueryRangeStartTime());
	dsr_q03.qrf.setQRF(3, QryCondition.getQueyRangeEndTime());

	int dspindex = 1;
	dsr_q03.dspVec.clear();
	DSPseg dsp;

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getSampleID());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getSampleBarCode());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getSampleType());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getPatName());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getPatSex());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getPatAge());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getPatAgeUnit());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getPatInHospitalNo());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getPatOutHospitalNo());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getPatBedNo());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getPatDepartment());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getPatDoctor());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getPatOperator());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getPatCommentary());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getPatCheckDate());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, Pat.getPatEmergencyFlag());
	dsr_q03.dspVec.push_back(dsp);

	dsp.Initial();
	dsp.setDSP(1, AnyToString(dspindex++));
	dsp.setDSP(3, AnyToString(Pat.getPatItemResultCount()));
	dsr_q03.dspVec.push_back(dsp);

	std::vector<CSamResult> vecResult;
	Pat.getPatResult(vecResult);
	for (std::vector<CSamResult>::iterator it = vecResult.begin(); it != vecResult.end(); ++it)
	{
		CSamResult result = *it;

		dsp.Initial();
		dsp.setDSP(1, AnyToString(dspindex++));

		std::string dsp3;
		dsp3.append(result.getItemCode());
		dsp3.append("^");
		dsp3.append(result.getItemName());
		dsp3.append("^");
		dsp3.append(result.getItemAbs());
		dsp3.append("^");
		dsp3.append(result.getItemResult());
		dsp3.append("^");
		dsp3.append(result.getItemUnit());
		dsp3.append("^");
		dsp3.append(result.getItemValueRange());

		dsp.setDSP(3, dsp3);
		dsr_q03.dspVec.push_back(dsp);
	}

	if (bLastPat)
		dsr_q03.dsc.setDSC(1, "-1");
	else
		dsr_q03.dsc.setDSC(1, AnyToString(Index));

	s = dsr_q03.CreateMessage();

	return s;
}

bool DSR_Q03Adapter::Parser(string msg, CQCKStatus& qckstatus, CDSCInfo& dscinfo, CQRY_Q02Condition& QryCondition, CPatientInfo& Pat)
{
	bool bOK = false;

	qckstatus.Initial();
	QryCondition.Initial();
	Pat.Initial();

	bOK = dsr_q03.ParserMessage(msg);
	if (!bOK)
	{
		LOG_WARN(LOG_TAG, "Parser Failed.");

		return false;
	}

	Pat.setSampleID(dsr_q03.msh.getMSH(10));

	qckstatus.setStatusConfirmCode(dsr_q03.msa.getMSA(1));
	qckstatus.setMessageControlID(dsr_q03.msa.getMSA(2));
	qckstatus.setStatusText(dsr_q03.msa.getMSA(3));
	qckstatus.setStatusCode(dsr_q03.msa.getMSA(6));
	qckstatus.setSendTimeStr(dsr_q03.msh.getMSH(7));
	qckstatus.setErrorCodeAndLoc(dsr_q03.err.getERR(1));

	qckstatus.setQueryResponseStatus(dsr_q03.qak.getQAK(2));
	qckstatus.setDSCIndex(dsr_q03.dsc.getDSC(1));
	dscinfo.setDSCIndex(dsr_q03.dsc.getDSC(1));

	QryCondition.setQueryTime(dsr_q03.qrd.getQRD(1));
	QryCondition.setQueryID(dsr_q03.qrd.getQRD(4));
	QryCondition.setQueryBarCode(dsr_q03.qrd.getQRD(5));

	dsr_q03.msh.setSenFac(dsr_q03.qrf.getQRF(1));
	QryCondition.setQueryRangeStartTime(dsr_q03.qrf.getQRF(2));
	QryCondition.setQueyRangeEndTime(dsr_q03.qrf.getQRF(3));

	std::vector<CSamResult> vecResult;
	typedef boost::tokenizer<boost::char_separator<char>> tokenizer;
	int dspindex = 1;
	for (std::vector<DSPseg>::iterator it = dsr_q03.dspVec.begin(); it != dsr_q03.dspVec.end(); ++it)
	{
		DSPseg dsp = *it;

		if (dspindex <= 16)
		{
			switch (dspindex)
			{
			case 1:
				Pat.setSampleID(dsp.getDSP(3));
				break;
			case 2:
				Pat.setSampleBarCode(dsp.getDSP(3));
				break;
			case 3:
				Pat.setSampleType(dsp.getDSP(3));
				break;
			case 4:
				Pat.setPatName(dsp.getDSP(3));
				break;
			case 5:
				Pat.setPatSex(dsp.getDSP(3));
				break;
			case 6:
				Pat.setPatAge(dsp.getDSP(3));
				break;
			case 7:
				Pat.setPatAgeUnit(dsp.getDSP(3));
				break;
			case 8:
				Pat.setPatInHospitalNo(dsp.getDSP(3));
				break;
			case 9:
				Pat.setPatOutHospitalNo(dsp.getDSP(3));
				break;
			case 10:
				Pat.setPatBedNo(dsp.getDSP(3));
				break;
			case 11:
				Pat.setPatDepartment(dsp.getDSP(3));
				break;
			case 12:
				Pat.setPatDoctor(dsp.getDSP(3));
				break;
			case 13:
				Pat.setPatOperator(dsp.getDSP(3));
				break;
			case 14:
				Pat.setPatCommentary(dsp.getDSP(3));
				break;
			case 15:
				Pat.setPatCheckDate(dsp.getDSP(3));
				break;
			case 16:
				Pat.setPatEmergencyFlag(dsp.getDSP(3));
				break;
			case 17:
				// Item Count
				break;
			default:
				break;
			}
		}
		else
		{
			std::string sComponents("");
			std::string sFields = dsp.getDSP(3);
	
			if (sFields.find("^") != std::string::npos)	//样本项目结果
			{
				boost::char_separator<char> sep("^", "", boost::keep_empty_tokens);	//以^作为分隔符
				tokenizer tokens(sFields, sep);
				int iComponent = 0;

				CSamResult result;
				for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
				{
					sComponents = *tok_iter;

					switch(iComponent)
					{
					case COL_ITEM_NO:
						result.setItemCode(sComponents);
						break;
					case COL_ITEM_NAME:
						result.setItemName(sComponents);
						break;
					case COL_ITEM_RESULT_ABS:
						result.setItemAbs(sComponents);
						break;
					case COL_ITEM_RESULT:
						result.setItemResult(sComponents);
						break;
					case COL_ITEM_RESULT_UNIT:
						result.setItemUnit(sComponents);
						break;
					case COL_ITEM_RESULT_RANGE:
						result.setItemValueRange(sComponents);
						break;
                    case COL_ITEM_RESULT_ABNORMALFLAG:
                        result.setAbnormalFlags(sComponents);
                        break;
					default:
						break;
					}

					iComponent++;
				}
				vecResult.push_back(result);
			}
		}

		dspindex ++;
	}

	Pat.setPatResult(vecResult);

	return bOK;
}

HL7MSGAPI_END_NAMESPACE_DECL