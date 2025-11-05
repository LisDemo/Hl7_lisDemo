#include "HL7Generic.h"
#include <boost/tokenizer.hpp>
#include <stdio.h>

HL7MSGAPI_BEGIN_NAMESPACE_DECL

char chSB = 0x0B;    //起始符
char chEB = 0x1C;    //结束符
char chCR = 0x0D;	//回车

CHL7Generic::CHL7Generic()
{
	//SamIndex = 0;
}

CHL7Generic::~CHL7Generic()
{

}

void CHL7Generic::SegStart(std::string &strHL7)
{
	char SB[2] = {0};
	sprintf(SB, "%c", chSB);
	strHL7 = SB;
}

std::string CHL7Generic::SegEnd()
{
	std::string strEnd;
	char EB[2] = {0};
	sprintf(EB, "%c", chEB);
	strEnd = EB;

	char CR[2] = {0};
	sprintf(CR, "%c", chCR);
	strEnd.append(CR);

	return strEnd;
}

std::string CHL7Generic::SegHL7(std::string strSegName, int len)
{
	std::string strHL7("");
	std::string str;

	if (strSegName == "MSH")
	{
		SegStart(strHL7);
	}

	strHL7 += strSegName;
	strHL7 += "|";
	
	for (int i = 0; i < len; i++)
	{
		char tmp[50] = {0};
		sprintf(tmp, "%s.%d", strSegName.c_str(), i+1);
		str = tmp;
		strHL7 += str;
		strHL7 += "|";
	}
	char CR[2] = {0};
	sprintf(CR, "%c", chCR);
	strHL7.append(CR);

	return strHL7;
}

void CHL7Generic::GetHL7Fields(std::string sSeg, std::vector<std::string>& vec)
{
	vec.clear();
	std::string s(sSeg);
	std::string sField("");
	typedef boost::tokenizer<boost::char_separator<char>> tokenizer;
	boost::char_separator<char> sep("\r\n", "", boost::keep_empty_tokens);	//以回车符作为分隔符
	tokenizer tokens(s, sep);
	for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
	{
		sField = *tok_iter;
		vec.push_back(sField);
	}
}

void CHL7Generic::GetHL7Components(std::string sField, std::vector<std::string>& vec)
{
	vec.clear();
	std::string s(sField);
	std::string sComponents("");
	if ((sField.find("^") != std::string::npos) && (sField != "^~\\&"))
	{
		typedef boost::tokenizer<boost::char_separator<char>> tokenizer;
		boost::char_separator<char> sep("^", "", boost::keep_empty_tokens);
		tokenizer tokens(s, sep);
		for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
		{
			sComponents = *tok_iter;
			vec.push_back(sComponents);
		}
	}
}

void CHL7Generic::GetHL7SubComponents(std::string sComponent, std::vector<std::string>& vec)
{
	vec.clear();
	std::string s(sComponent);
	std::string sSubComponents("");
	if ((sComponent.find("&") != std::string::npos) && (sComponent != "^~\\&"))
	{
		typedef boost::tokenizer<boost::char_separator<char>> tokenizer;
		boost::char_separator<char> sep("&", "", boost::keep_empty_tokens);
		tokenizer tokens(s, sep);
		for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
		{
			sSubComponents = *tok_iter;
			vec.push_back(sSubComponents);
		}
	}
}

void CHL7Generic::GetHL7Repetitions(std::string sCompOrSubComp, std::vector<std::string>& vec)
{
	vec.clear();
	std::string s(sCompOrSubComp);
	std::string sRepetition("");
	if ((sCompOrSubComp.find("~") != std::string::npos) && (sCompOrSubComp != "^~\\&"))
	{
		typedef boost::tokenizer<boost::char_separator<char>> tokenizer;
		boost::char_separator<char> sep("~", "", boost::keep_empty_tokens);
		tokenizer tokens(s, sep);
		for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
		{
			sRepetition = *tok_iter;
			vec.push_back(sRepetition);
		}
	}
}

void CHL7Generic::RemoveSB(std::string &s)
{
	size_t found;
	int index;

	found = s.find(chSB, 0);	//剔除起始符
	index = (int)found;
	if (index == 0)
		s.replace(index, 1, "");
}

void CHL7Generic::RemoveEB(std::string &s)
{
	size_t found;
	int index;

	found = s.rfind(chEB);			//剔除结束符
	index = (int)found;
	if (index > 0)
		s.replace(index, 1, "");
}

const char* CHL7Generic::GetHL7MessageType(const char *msg)
{
	std::string s(msg);
	std::string sSegs;
	std::string sSegName;
	std::string sFields;
	std::string sComponents;
	std::string sSubComponents;
	std::string sRepetitions;
	std::string MessageType;
	std::string TriggerEvent;
	std::string ResultType("0");
	int iDSPIndex = 0;
	int iItemIndex = 0;

	RemoveSB(s);
	RemoveEB(s);

	typedef boost::tokenizer<boost::char_separator<char>> tokenizer;
	boost::char_separator<char> sep("\r\n", "", boost::keep_empty_tokens);	//以回车符作为分隔符
	tokenizer tokens(s, sep);
	for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
	{
		sSegs = *tok_iter;
		if (sSegs.length() > 0)
		{
			if (sSegs.find("|") != std::string::npos)
			{
				boost::char_separator<char> sep("|", "", boost::keep_empty_tokens);	//以|作为分隔符
				tokenizer tokens(sSegs, sep);
				int ifield = 0;
				sSegName = *(tokens.begin());
				for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
				{
					sFields = *tok_iter;

					if (sFields.length() > 0)
					{
						if (sSegName == "MSH")
						{
							if (ifield == 9)
							{
								if ((sFields.find("^") != std::string::npos) && (sFields != "^~\\&"))//存在多个组件
								{
									boost::char_separator<char> sep("^", "", boost::keep_empty_tokens);	//以^作为分隔符
									tokenizer tokens(sFields, sep);
									int iComponent = 0;
									for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
									{
										sComponents = *tok_iter;
										if (sComponents.length() > 0)
										{
											if (iComponent == 0)
											{
												MessageType = sComponents;
											}
											else if (iComponent == 1)
											{
												TriggerEvent = sComponents;

												break;
											}

											iComponent ++;
										}
									}
								}
							}
							else if (ifield == 16)	//结果类型
							{
								ResultType = sFields;
							}
						}
					}

					ifield ++;
					if (sFields == "MSH")	//MSH.1为|
					{
						ifield ++;
					}
				}
			}
		}
	}

	s = "";
	s.append(MessageType);
	s.append("_");
	s.append(TriggerEvent);

	char *msgtype = (char *)HeapAlloc(GetProcessHeap(), 0, (s.size()+1)*sizeof(char));
	sprintf(msgtype, "%s", s.c_str());

	return msgtype;
}

std::string CHL7Generic::ParseHL7Generic(std::string msg)
{
	std::string s(msg);
	std::string sSegs;
	std::string sSegName;
	std::string sFields;
	std::string sComponents;
	std::string sSubComponents;
	std::string sRepetitions;
	std::string MessageType;
	std::string TriggerEvent;
	
	RemoveSB(s);
	RemoveEB(s);

	typedef boost::tokenizer<boost::char_separator<char>> tokenizer;
	boost::char_separator<char> sep("\r\n", "", boost::keep_empty_tokens);	//以回车符作为分隔符
	tokenizer tokens(s, sep);
	for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
	{
		sSegs = *tok_iter;
		if (sSegs.length() > 0)
		{
			if (sSegs.find("|") != std::string::npos)
			{
				boost::char_separator<char> sep("|", "", boost::keep_empty_tokens);	//以|作为分隔符
				tokenizer tokens(sSegs, sep);
				int ifield = 0;
				sSegName = *(tokens.begin());
				for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
				{
					sFields = *tok_iter;

					if (sFields.length() > 0)
					{
						if ((sFields.find("^") != std::string::npos) && (sFields != "^~\\&"))//存在多个组件
						{
							boost::char_separator<char> sep("^", "", boost::keep_empty_tokens);	//以^作为分隔符
							tokenizer tokens(sFields, sep);
							int iComponent = 0;
							for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
							{
								sComponents = *tok_iter;
								if (sComponents.length() > 0)
								{
									if ((sSegName == "MSH") && (ifield == 9))
									{
										if (iComponent == 0)
										{
											MessageType = sComponents;
										}
										else if (iComponent == 1)
										{
											TriggerEvent = sComponents;
										}
									}

									if (sComponents.find("&") != std::string::npos) //存在子组件
									{
										boost::char_separator<char> sep("&", "", boost::keep_empty_tokens);	//以&作为分隔符
										tokenizer tokens(sComponents, sep);
										int iSubComponent = 0;
										for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
										{
											sSubComponents = *tok_iter;

											//if ((sSubComponents.find("~") != std::string::npos) && (sSubComponents != "^~\\&")) //判断子组件下是否存在重复符
											if (sSubComponents.find("~") != std::string::npos) //判断子组件下是否存在重复符
											{
												boost::char_separator<char> sep("~", "", boost::keep_empty_tokens);	//以~作为分隔符
												tokenizer tokens(sSubComponents, sep);
												int iRepetition = 0;
												for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
												{
													sRepetitions = *tok_iter;
													if (sRepetitions.length() > 0)
													{
														iRepetition++;
													}
												}
											}
											else
											{

											}

											iSubComponent ++;
										}
									}
									else if (sComponents.find("~") != std::string::npos)	//不存在子组件，判断是否存在重复符
									{
										boost::char_separator<char> sep("~", "", boost::keep_empty_tokens);	//以~作为分隔符
										tokenizer tokens(sComponents, sep);
										int iRepetition = 0;
										for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
										{
											sRepetitions = *tok_iter;
											if (sRepetitions.length() > 0)
											{
												iRepetition++;
											}
										}
									}
									else
									{

									}

									iComponent++;
								}
							}
						}
						else	//域只包含单个组件
						{

						}
						//else	//单一组件，判断是否有重复符[不符和语法]
						//{
						//	index = sFields.find("~");
						//	if (index > 0 && sFields != "^~\\&")		//重复符
						//	{
						//		boost::char_separator<char> sep("~", "", boost::keep_empty_tokens);	//以~作为分隔符
						//		tokenizer tokens(sFields, sep);
						//		int iComponent = 0;
						//		for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
						//		{
						//			sRepetitions = *tok_iter;
						//			if (sRepetitions.length() > 0)
						//			{
						//				FILE *fp;
						//				fp = fopen("token.txt", "a+b");
						//				fprintf(fp, "\t\t[REP]%s.%d %s\n", sSegName.c_str(), ifield, sRepetitions.c_str());
						//				fclose(fp);

						//				iComponent++;
						//			}
						//		}
						//	}
						//}
					}

					ifield ++;
					if (sFields == "MSH")	//MSH.1为|
					{
						ifield ++;
					}
				}
			}
		}
	}

	return "";
}

bool CHL7Generic::ParseHL7(const char *msg, HL7SamInfo &sam, int &iDsrEnd)
{
	std::string s(msg);
	std::string sSegs;
	std::string sSegName;
	std::string sFields;
	std::string sComponents;
	std::string sSubComponents;
	std::string sRepetitions;
	std::string MessageType;
	std::string TriggerEvent;
	std::string ResultType("0");
	int iDSPIndex = 0;
	int iItemIndex = 0;
	bool bIsORUOrDSRMsg = false;

	memset(&sam, 0, sizeof(sam));

	RemoveSB(s);
	RemoveEB(s);

	typedef boost::tokenizer<boost::char_separator<char>> tokenizer;
	boost::char_separator<char> sep("\r\n", "", boost::keep_empty_tokens);	//以回车符作为分隔符
	tokenizer tokens(s, sep);
	for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
	{
		sSegs = *tok_iter;
		if (sSegs.length() > 0)
		{
			if (sSegs.find("|") != std::string::npos)
			{
				boost::char_separator<char> sep("|", "", boost::keep_empty_tokens);	//以|作为分隔符
				tokenizer tokens(sSegs, sep);
				int ifield = 0;
				sSegName = *(tokens.begin());
				for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
				{
					sFields = *tok_iter;

					if (sFields.length() > 0)
					{
						if (sSegName == "MSH")
						{
							if (ifield == 9)
							{
								if ((sFields.find("^") != std::string::npos) && (sFields != "^~\\&"))//存在多个组件
								{
									boost::char_separator<char> sep("^", "", boost::keep_empty_tokens);	//以^作为分隔符
									tokenizer tokens(sFields, sep);
									int iComponent = 0;
									for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
									{
										sComponents = *tok_iter;
										if (sComponents.length() > 0)
										{
											if (iComponent == 0)
											{
												MessageType = sComponents;
											}
											else if (iComponent == 1)
											{
												TriggerEvent = sComponents;

												if ((MessageType == "DSR" && TriggerEvent == "Q03") ||
													(MessageType == "ORU" && TriggerEvent == "R01"))
												{
													//确认是HL7格式消息,注:只处理DSR^Q03和ORU^R01
													//SamIndex ++;
													//SamNum = SamIndex;
													bIsORUOrDSRMsg = true;
												}
												else
												{
													return false;
												}
											}

											iComponent ++;
										}
									}
								}
							}
							else if (ifield == 16)	//结果类型
							{
								ResultType = sFields;
							}
						}
						
						if ((MessageType == "DSR") && (TriggerEvent == "Q03"))	//DSR^Q03
						{
							if (sSegName == "DSP")
							{
								if (ifield == 1)
								{
									if (sFields.length() > 0)
										iDSPIndex = atoi(sFields.c_str());
									else
										iDSPIndex = -1;
								}
								else if (ifield == 3)
								{
									if (sFields.find("^") != std::string::npos)	//样本项目结果
									{
										boost::char_separator<char> sep("^", "", boost::keep_empty_tokens);	//以^作为分隔符
										tokenizer tokens(sFields, sep);
										int iComponent = 0;
										for (tokenizer::iterator tok_iter = tokens.begin(); tok_iter != tokens.end(); ++tok_iter)
										{
											sComponents = *tok_iter;
											if (sComponents.length() > 0)
											{
												char tmp[200] = {0};
												strcpy(tmp, sComponents.c_str());
												switch(iComponent)
												{
												case COL_ITEM_NO:
													strcpy(sam.ItemStru[iItemIndex].ItemCode, tmp);
													//fprintf(fp, "项目序号：%s\n", tmp);
													break;
												case COL_ITEM_NAME:
													strcpy(sam.ItemStru[iItemIndex].Item, tmp);
													//fprintf(fp, "项目名称：%s\n", tmp);
													break;
												case COL_ITEM_RESULT_ABS:
													strcpy(sam.ItemStru[iItemIndex].Abs, tmp);
													//fprintf(fp, "吸光度：%s\n", tmp);
													break;
												case COL_ITEM_RESULT:
													strcpy(sam.ItemStru[iItemIndex].Result, tmp);
													//fprintf(fp, "结果：%s\n", tmp);
													break;
												case COL_ITEM_RESULT_UNIT:
													strcpy(sam.ItemStru[iItemIndex].Unit, tmp);
													//fprintf(fp, "结果单位：%s\n", tmp);
													break;
												case COL_ITEM_RESULT_RANGE:
													strcpy(sam.ItemStru[iItemIndex].Range, tmp);
													//fprintf(fp, "参考范围：%s\n", tmp);
													break;
												default:
													break;
												}
											}
											iComponent++;
										}
										iItemIndex ++;
									}
									else	//样本信息
									{
										char tmp[200] = {0};
										strcpy(tmp, sFields.c_str());

										switch (iDSPIndex-1)
										{
										case COL_SAMID:  //样本ID
											strcpy(sam.ID, tmp);
											break;
										case COL_BARCODE:  //样本条码
											strcpy(sam.Barcode,tmp);
											break;
										case COL_SAMTYPE:  //样本类型
											strcpy(sam.SampleType,tmp);
											break;
										case COL_PATIENT_NAME: //性名.
											strcpy(sam.Name,tmp);
											break;
										case COL_SEX:   //性别
											strcpy(sam.Sex,tmp);
											break;
										case COL_AGE:   //年龄
											sam.Age = atoi(tmp);
											break;
										case COL_AGE_UNIT:   //年龄单位
											strcpy(sam.AgeUnit,tmp);
											break;
										case COL_IN_HOSPITAL_NO:   //住院号
											strcpy(sam.InHospitalNo,tmp);
											break;
										case COL_OUT_HOSPITAL_NO:     // 门诊号
											strcpy(sam.OutHospitalNo,tmp);
											break;
										case COL_BED_NO:    //床号
											strcpy(sam.Bed_No,tmp);
											break;
										case COL_DEP:    //送检部门
											strcpy(sam.Deparment,tmp);
											break;
										case COL_DOCTOR:    //临床医生
											strcpy(sam.Doctor,tmp);
											break;
										case COL_OPERATOR:    //检验医师
											strcpy(sam.Operator,tmp);
											break;
										case COL_NOTE:    //临床印象
											strcpy(sam.Note,tmp);
											break;
										case COL_CHECK_DATE:	//检测日期
											strcpy(sam.CheckDate, tmp);
											break;
										case COL_EMERGENCY:	//是否急诊
											strcpy(sam.Emergency, tmp);
											break;
										case COL_TASK_ITEM_TOTAL:	//总项目数
											sam.TotalItemNum = atoi(tmp); 
											break;
										default:
											break;
										}
									}
								}
							}
							else if (sSegName == "DSC")
							{
								if (ifield == 1)
								{
									if (sFields.length() != 0)
										iDsrEnd = atoi(sFields.c_str());
									else
										iDsrEnd = 0;
								}
							}
						}
						else if ((MessageType == "ORU") && (TriggerEvent == "R01"))	//ORU^R01
						{
							int iType = atoi(ResultType.c_str());
							if (iType == 0)	//常规样本
							{
								char tmp[200] = {0};
								strcpy(tmp, sFields.c_str());
								if (sSegName == "PID")
								{
									if (ifield == 2)		//住院号
									{
										strcpy(sam.InHospitalNo, tmp);
									}
									else if (ifield == 3)	//门诊号
									{
										strcpy(sam.OutHospitalNo, tmp);
									}
									else if (ifield == 4)	//床号
									{
										strcpy(sam.Bed_No, tmp);
									}
									else if (ifield ==5)	//姓名
									{
										strcpy(sam.Name, tmp);
									}
									else if (ifield == 7)	//年龄
									{
										sam.Age = atoi(tmp);
									}
									else if (ifield == 8)	//性别
									{
										strcpy(sam.Sex, tmp);
									}
									else if (ifield == 12)	//年龄单位
									{
										strcpy(sam.AgeUnit, tmp);
									}
								}
								else if (sSegName == "OBR")
								{
									if (ifield == 2)		//条形码
									{
										strcpy(sam.Barcode, tmp);
									}
									else if (ifield == 3)	//样本ID
									{
										strcpy(sam.ID, tmp);
									}
									else if (ifield == 5)	//样本条码
									{
										strcpy(sam.Emergency, tmp);
									}
									else if (ifield == 7)	//检测日期
									{
										strcpy(sam.CheckDate, tmp);
									}
									else if (ifield == 13)	//备注
									{
										strcpy(sam.Note, tmp);
									}
									else if (ifield == 15)	//样本类型
									{
										strcpy(sam.SampleType, tmp);
									}
									else if (ifield == 16)	//临床医生
									{
										strcpy(sam.Doctor, tmp);
									}
									else if (ifield == 17)	//送检部门
									{
										strcpy(sam.Deparment, tmp);
									}
								}
								else if (sSegName == "OBX")
								{
									if (ifield == 1)
									{
										//OBX存在多组
										iItemIndex ++;
									}
									else if (ifield == 3)	//项目代号
									{
										strcpy(sam.ItemStru[iItemIndex-1].ItemCode, tmp);
									}
									else if (ifield == 4)	//项目名称
									{
										strcpy(sam.ItemStru[iItemIndex-1].Item, tmp);
									}
									else if (ifield == 13)	//吸光度
									{
										strcpy(sam.ItemStru[iItemIndex-1].Abs, tmp);
									}
									else if (ifield == 5)	//结果
									{
										strcpy(sam.ItemStru[iItemIndex-1].Result, tmp);
									}
									else if (ifield == 6)	//项目单位
									{
										strcpy(sam.ItemStru[iItemIndex-1].Unit, tmp);
									}
									else if (ifield == 7)	//结果范围
									{
										strcpy(sam.ItemStru[iItemIndex-1].Range, tmp);
									}
									else if (ifield == 16)	//检验医师
									{
										strcpy(sam.Operator, tmp);
									}
								}
							}
							else if (iType == 1)	//定标
							{
								
							}
							else if (iType == 2)	//质控
							{

							}
						}
					}

					ifield ++;
					if (sFields.length() > 0 && sFields == "MSH")	//MSH.1为|
					{
						ifield ++;
					}
				}
			}
		}
	}
	//if (SamIndex > 0)
	if (bIsORUOrDSRMsg)
		sam.TotalItemNum = iItemIndex;

	return true;
}

std::string GetCurTimeString()
{
	std::string s;

	SYSTEMTIME sys;
	char curtime[20] = {0};
	GetLocalTime(&sys);
	sprintf(curtime, "%4d%02d%02d%02d%02d%02d",
		sys.wYear, sys.wMonth, sys.wDay, sys.wHour, sys.wMinute, sys.wSecond);

	s = AnyToString(curtime);

	return s;
}

string CHL7Generic::string2UTF8(const string& str) //转化为UTF-8格式编码
{
    int nwLen = ::MultiByteToWideChar(CP_ACP, 0, str.c_str(), -1, NULL, 0);

    wchar_t* pwBuf = new wchar_t[nwLen + 1];
    ZeroMemory(pwBuf, nwLen * 2 + 2);

    ::MultiByteToWideChar(CP_ACP, 0, str.c_str(), str.length(), pwBuf, nwLen);

    int nLen = ::WideCharToMultiByte(CP_UTF8, 0, pwBuf, -1, NULL, NULL, NULL, NULL);

    char* pBuf = new char[nLen + 1];
    ZeroMemory(pBuf, nLen + 1);

    ::WideCharToMultiByte(CP_UTF8, 0, pwBuf, nwLen, pBuf, nLen, NULL, NULL);

    std::string retStr(pBuf);

    delete[] pwBuf;
    delete[] pBuf;

    pwBuf = NULL;
    pBuf = NULL;

    return retStr;
}

string CHL7Generic::UTF8_string(string str) //转化为ASCII编码
{
    /*char buf[1024 * 60];
	sprintf(buf, "%S", strTemp.c_str());
	wchar_t wscBuffer[1024 * 10] = { 0 };
	MultiByteToWideChar(CP_UTF8, 0, buf, (int)strlen(buf) + 1, wscBuffer, sizeof(wscBuffer) / sizeof(wchar_t));
	memset(buf, 0, 1024 * 9);
	WideCharToMultiByte(CP_ACP, 0, wscBuffer, -1, buf, 1024 * 9, NULL, NULL);
	return buf;*/

    int nwLen = MultiByteToWideChar(CP_UTF8, 0, str.c_str(), -1, NULL, 0);

    wchar_t* pwBuf = new wchar_t[nwLen + 1]; //一定要加1，不然会出现尾巴
    memset(pwBuf, 0, nwLen * 2 + 2);

    MultiByteToWideChar(CP_UTF8, 0, str.c_str(), str.length(), pwBuf, nwLen);

    int nLen = WideCharToMultiByte(CP_ACP, 0, pwBuf, -1, NULL, NULL, NULL, NULL);

    char* pBuf = new char[nLen + 1];
    memset(pBuf, 0, nLen + 1);

    WideCharToMultiByte(CP_ACP, 0, pwBuf, nwLen, pBuf, nLen, NULL, NULL);

    std::string strRet = pBuf;

    delete[] pBuf;
    delete[] pwBuf;

    pBuf = NULL;
    pwBuf = NULL;

    return strRet;
}

HL7MSGAPI_END_NAMESPACE_DECL