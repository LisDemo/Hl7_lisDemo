#pragma once

#include <stdlib.h>
#include <Windows.h>
#include <map>
#include <string>
#include <ostream>
#include <iostream>
#include <fstream>
#include <sstream>
#include <boost/regex.hpp>
#include "HL7Define.h"
#include "log4cxxinc.h"
using namespace std;

HL7MSGAPI_BEGIN_NAMESPACE_DECL


#define DSC_END		"-1"
#define XMLNODE	"NODE"
#define NULL_ELEMENT	"null"
#define READY_FOR_DSR_Q03	"DSR_Q03_READY"
#define DSP_SEG_INCLUDE_INFO_MAXLEN		100
#define MAX_ITEM_NUM	50
#define DSP_COL			6

#define SENDING_APPLICATION "urit"
#define SENDING_FACILITY	"8260"
#define PROCESSING_ID		"P"		//处理ID,产品P
#define VERSION_ID			"2.3.1"	//HL7版本
#define APP_ACK_TYPE_SAM	0		//发送样本
#define APP_ACK_TYPE_STD	1		//发送定标
#define APP_ACK_TYPE_QC		2		//发送质控
#define CHAR_SET			"ASCII"	//字符集

#define CHAR_SET_ASCII		"ASCII"
#define CHAR_SET_UTF8       "UTF-8"

#define MSG_HEAD			"MSH"

//各消息段对长度
#define MSH_SEG_LEN			20
#define PID_SEG_LEN			30
#define OBR_SEG_LEN			45
#define OBX_SEG_LEN			17
#define MSA_SEG_LEN			6
#define QRD_SEG_LEN			12
#define QRF_SEG_LEN			9
#define ERR_SEG_LEN			1
#define QAK_SEG_LEN			2
#define DSP_SEG_LEN			5
#define DSC_SEG_LEN			1

#define URGE_YES	"Y"		//急诊
#define URGE_NO		"N"		//常规
#define QAK_OK		"OK"	//数据已查询到，无错误
#define QAK_NF		"NF"	//无数据，无错误
#define QAK_AE		"AE"	//程序错误
#define QAK_AR		"AR"	//程序拒绝

#define MSA_AA		"AA"	//接受
#define MSA_AE		"AE"	//错误
#define MSA_AR		"AR"	//拒绝

#define    STATU_LINKERROR       8                   //   连接出现错误
#define    STATU_NOLINK          9                   //   还没有连接
#define    STATU_LINKED          10                  //   已经连接
#define	   STATUS_BUSY			 11					//LIS服务器忙(检测中自动发送)

#define    LIS_HL7_GENERIC_FORMAT	0				//HL7标准格式
#define	   LIS_HL7_XML_FORMAT		1				//HL7 XML格式
#define    LIS_HL7_TRANS_ONE_WAY	0				//单向
#define    LIS_HL7_TRANS_TWO_WAY	1				//双向

#define    LIS_HL7_SAMCUP_DEFAULT	0				//标准样本杯
#define    LIS_HL7_SAMCUP_75MM		1				//75MM试管
#define    LIS_HL7_SAMCUP_60MM		2				//60MM试管

enum ControllerMsg {
	WM_CHECK_FINISH = WM_USER + 301,			//单个ID
	WM_CHECK_QUIT = WM_USER + 303,				//退出检测程序
	WM_CHECK_PAUSE = WM_USER + 304,				//暂停
	WM_CHECK_EXIT = WM_USER + 305,				// STOP
    WM_MT_CHECK_EXIT = WM_USER + 306,
	WM_MESSAGES_ERROR = WM_USER +142,		//故障消息
	WM_CALIBFACTOR_REFRESH_MSG = WM_USER + 305,
	WM_PARSE_FINISH = WM_USER + 900,
	WM_SW_INITIAL_FINISH,
	WM_CONTOLLER_TO_UI,							/**< 控制器向UI传递消息 */
	WM_CONTROLLER_SYS_STATUS_TO_UI,		/**< 系统是否繁忙 */
	WM_UI_MSG,
	WM_UPDATE_WORKLIST_DISK,
	WM_CREATE_WORKLIST,
	WM_SERIALPORT_INITIAL_FAILED,		/**< 初始化串口失败 */
	WM_WAIT_DLG_STOP,
	WM_WAIT_DLG_STEP_PROGRESS,
	WM_SENDRESULT_MESSAGE,
	WM_WRITE_ALARM_INFO,
	WM_LIS_SEND
};

enum RepeatBarcode
{
	SAME_BARCODE_NEW = 0,
	SAME_BARCODE_IGNORE = 1,
	SAME_BARCODE_COVER = 2
};

enum ResultType
{
	RESULT_TYPE_SAM = 0,
	RESULT_TYPE_CALIB = 1,
	RESULT_TYPE_QC = 2
};

enum SAMGRID
{
	COL_SAMID = 0,			//样本ID
	COL_BARCODE,			//条形码
	COL_SAMTYPE,			//样本类型
COL_PATIENT_NAME,		//姓名
	COL_SEX,				//性别
	COL_AGE,				//年龄
	COL_AGE_UNIT,			//年龄单位
	COL_IN_HOSPITAL_NO,		//住院号
	COL_OUT_HOSPITAL_NO,	//门诊号
	COL_BED_NO,				//床号
	COL_DEP,				//送检部门
	COL_DOCTOR,				//临床医生
	COL_OPERATOR,			//检验医师
	COL_NOTE,				//临床印象
	COL_CHECK_DATE,			//检测日期
	COL_EMERGENCY,			//是否急诊
	COL_TASK_ITEM_TOTAL		//总项目数
};

enum ITEMGRID
{
	COL_ITEM_NO = 0,		//项目序号
	COL_ITEM_NAME,			//项目名称
	COL_ITEM_RESULT_ABS,	//吸光度
	COL_ITEM_RESULT,		//结果
	COL_ITEM_RESULT_UNIT,	//结果单位
	COL_ITEM_RESULT_RANGE,	//参考值范围
    COL_ITEM_RESULT_ABNORMALFLAG // 异常标记
};


typedef struct _HL7ItemInfo
{
	char    ItemCode[20];      //项目代号
	char    Item[50];          //项目名称
	char    Abs[10];           //吸光度.
	char    Result[13];        //结果
	char    Unit[50];          //结果单位
	char	Range[24];			//参考值范围
} HL7ItemInfo;

//样本信息数据结构
typedef  struct _HL7SamInfo
{
	char     ID[31];            //样本ID;
	char     Barcode[31];       //条形码;
	char     SampleType[21];    //样本类型
char     Name[200];          //病人姓名
	char     Sex[10];            //性别
	int      Age;               //年龄
	char    AgeUnit[10];        //年龄单位
	char     InHospitalNo[50];  //住院号
	char     OutHospitalNo[50]; //门诊号
	char     Bed_No[50];        //床位号
	char     Deparment[200];     //送检部门
	char     Doctor[200];        //临床医师
	char     Operator[200];      //检验医师
	char     Note[200];          //临床印象
	int		 TotalItemNum;			//包含项目总数
	HL7ItemInfo ItemStru[200];		//项目结果
	char	CheckDate[20];		//检测日期
	char	Emergency[20];			//是否急诊
} HL7SamInfo;

typedef  struct _HL7SamResult   
{
	char    ID[31];            //样本ID
	char    Barcode[31];       //样本条码
	char    SampleType[21];    //样本类型
	char    ItemCode[20];      //项目代号
	char    Item[50];          //项目名称
	char    Result[13];        //项目代号
	char    Abs[10];           //吸光度.
	char    Unit[50];          //结果单位
	char    LowValue[12];      //参考低值
	char    HighValue[12];     //参考高值
	char	Range[24];			//参考值范围
} HL7SamResult;

typedef struct _HL7QCResult
{
	char   Item[50];
	char   ItemCode[20];       //项目代号
	char   QCTime[20];         //质控时间
	char   QCBatch[20];        //质控批号
	float  SD;                 //SD值
	float  Target;             //靶值
	char   Result[20];         //结果
} HL7QCResult;

typedef struct _Hl7CalibResult 
{
	char  Item[50];
	char  ItemCode[20];
	char  CalibTime[20];       //定标时间
	char  CalibRute[20];       //定标规则
	char  CalibValidDate[20];  //定标液有效期
	char  CalibNumber[100];     //定标编号
	char  CalibBitch[100];      //定标液批号
	char  Calibconcent[100];    //定标液浓度
	char  CalibAbs[100];        //定标液吸光度
	char  CalibCount[10];        //定标参数个数
	char  CalibValue[100];      //定标参数值
} Hl7CalibResult;



template<class T>
string AnyToString(T val)
{
	std::stringstream ss;
	ss << val;
	return ss.str();
};

extern char	chSB;    //起始符
extern char chEB;    //结束符
extern char	chCR;	//回车

class HL7MSGAPI CHL7Generic
{
public:
	CHL7Generic();
	~CHL7Generic();

	//virtual string CreateMessage() = 0;
	//virtual void ParserMessage(string s) = 0;

	void SegStart(std::string &strHL7);
	std::string SegEnd();
	std::string SegHL7(std::string strSegName, int len);
public:
	void GetHL7Fields(std::string sSeg, std::vector<std::string>& vec);	//"|"
	void GetHL7Components(std::string sField, std::vector<std::string>& vec);	//"^"
	void GetHL7SubComponents(std::string sComponent, std::vector<std::string>& vec);	//"&"
	void GetHL7Repetitions(std::string rep, std::vector<std::string>& vec);		//"~"
	void RemoveSB(std::string &s);
	void RemoveEB(std::string &s);
	const char* GetHL7MessageType(const char *msg);
	std::string ParseHL7Generic(std::string msg);
	bool ParseHL7(const char *msg, HL7SamInfo &sam, int &iDsrEnd);

	static string string2UTF8(const string& str);	//转化为UTF-8格式编码
	static string UTF8_string(string strTemp);		//转化为ASCII编码

};

HL7MSGAPI_EXTERN std::string GetCurTimeString();

HL7MSGAPI_END_NAMESPACE_DECL