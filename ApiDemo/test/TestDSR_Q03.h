#pragma once

#include "adapter/DSR_Q03Adapter.h"

#include "AbstractAdapterTest.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CTestDSR_Q03 : public CAbstractAdapterTest
{
public:
	CTestDSR_Q03();
	~CTestDSR_Q03();

	void Test(std::string& s);
};

HL7MSGAPI_END_NAMESPACE_DECL