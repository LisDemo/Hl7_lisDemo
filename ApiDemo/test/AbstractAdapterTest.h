#pragma once
#include "HL7Generic.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CAbstractAdapterTest
{
public:
	CAbstractAdapterTest();
	~CAbstractAdapterTest();

    void SetSendApp(std::string s) { sSendApp = s; };
	std::string GetSendApp() { return sSendApp; };

	void SetSendFac(std::string s) { sSendFac = s; };
	std::string GetSendFac() { return sSendFac; };

private:
	std::string sSendApp;
	std::string sSendFac;
};

HL7MSGAPI_END_NAMESPACE_DECL