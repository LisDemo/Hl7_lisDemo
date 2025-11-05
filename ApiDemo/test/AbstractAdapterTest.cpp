#include "AbstractAdapterTest.h"

#define LOG_TAG "CAbstractAdapterTest"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CAbstractAdapterTest::CAbstractAdapterTest()
{
    SetSendApp(std::string("URIT"));
	SetSendFac(std::string("CA-200"));
}

CAbstractAdapterTest::~CAbstractAdapterTest()
{

}

HL7MSGAPI_END_NAMESPACE_DECL