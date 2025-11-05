#pragma once

#include "HL7Generic.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CQCKStatus
{
public:
	CQCKStatus();
	virtual ~CQCKStatus();

	void Initial();

	void setStatusConfirmCode(std::string s);
	void setMessageControlID(std::string s);
	void setSendTimeStr(std::string s);
	void setStatusText(std::string s);
	void setStatusCode(std::string s);
	void setErrorCodeAndLoc(std::string s);
	void setQueryTag(std::string s);
	void setQueryResponseStatus(std::string s);
	void setDSCIndex(std::string s);

	std::string getStatusConfirmCode();
	std::string getSendTimeStr();
	std::string getMessageControlID();
	std::string getStatusText();
	std::string getStatusCode();
	std::string getErrorCodeAndLoc();
	std::string getQueryTag();
	std::string getQueryResponseStatus();
	std::string getDSCIndex();

private:
	std::string StatusConfirmCode;	//确认代码AA表示接受；AE 表示错误；AR 表示拒绝
	std::string MessageControlID;						//消息控制ID，与发送方的MSH-10相同
	std::string StatusText;					//文本消息，出错或拒绝时，一个对事件的文本描述。与第6 字段对应。可用于写入错误日志
	std::string StatusCode;				//错误条件（状态代码）,参考表格
	std::string ErrorCodeAndLoc;
	std::string QueryTag;                           //continuation pointer
	std::string QueryResponseStatus;
	std::string DSCIndex;
	std::string SendTimeStr;
};

HL7MSGAPI_END_NAMESPACE_DECL