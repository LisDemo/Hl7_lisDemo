#include "SamResult.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

CSamResult::CSamResult()
{
	Initial();
}

CSamResult::~CSamResult()
{

}

void CSamResult::Initial()
{
	code = "";
	name = "";
	result = "";
	abs = "";
	unit = "";
	range = "";
    abnormalFlags = "N";
}

void CSamResult::setItemCode(std::string s)
{
	code = s;
}

void CSamResult::setItemName(std::string s)
{
	name = s;
}

void CSamResult::setItemResult(std::string s)
{
	result = s;
}

void CSamResult::setItemAbs(std::string s)
{
	abs = s;
}

void CSamResult::setItemUnit(std::string s)
{
	unit = s;
}

void CSamResult::setItemValueRange(std::string s)
{
	range = s;
}

void CSamResult::setAbnormalFlags(std::string s)
{
    abnormalFlags = s;
}

std::string CSamResult::getItemCode()
{
	return code;
}

std::string CSamResult::getItemName()
{
	return name;
}

std::string CSamResult::getItemResult()
{
	return result;
}

std::string CSamResult::getItemAbs()
{
	return abs;
}

std::string CSamResult::getItemUnit()
{
	return unit;
}

std::string CSamResult::getItemValueRange()
{
	return range;
}

std::string CSamResult::getAbnormalFlags()
{
    return abnormalFlags;
}

HL7MSGAPI_END_NAMESPACE_DECL