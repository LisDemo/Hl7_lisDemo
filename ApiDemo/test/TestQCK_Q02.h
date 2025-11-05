#pragma once

#include "adapter/QCK_Q02Adapter.h"

#include "AbstractAdapterTest.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CTestQCK_Q02 : public CAbstractAdapterTest
{
public:
	CTestQCK_Q02();
	~CTestQCK_Q02();

	void Test(std::string& s);
};

HL7MSGAPI_END_NAMESPACE_DECL