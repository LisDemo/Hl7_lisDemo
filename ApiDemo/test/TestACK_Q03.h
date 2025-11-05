#pragma once

#include "adapter/ACK_Q03Adapter.h"

#include "AbstractAdapterTest.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CTestACK_Q03 : public CAbstractAdapterTest
{
public:
	CTestACK_Q03();
	~CTestACK_Q03();

	void Test(std::string& s);
};

HL7MSGAPI_END_NAMESPACE_DECL