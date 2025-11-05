#pragma once

#include "adapter/QRY_Q02Adapter.h"

#include "AbstractAdapterTest.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CTestQRY_Q02 : public CAbstractAdapterTest
{
public:
	CTestQRY_Q02();
	~CTestQRY_Q02();

	void Test(std::string& s);
};

HL7MSGAPI_END_NAMESPACE_DECL