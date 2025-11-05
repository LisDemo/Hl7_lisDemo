#pragma once

#include "adapter/ACK_R01Adapter.h"

#include "AbstractAdapterTest.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CTestACK_R01 : public CAbstractAdapterTest
{
public:
	CTestACK_R01();
	~CTestACK_R01();

	void Test(std::string& s);
};

HL7MSGAPI_END_NAMESPACE_DECL