#pragma once

#include "HL7Generic.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI CSamResult
{
public:
	CSamResult(void);
	virtual ~CSamResult(void);

	void Initial();

	void setItemCode(std::string s);
	void setItemName(std::string s);
	void setItemResult(std::string s);
	void setItemAbs(std::string s);
	void setItemUnit(std::string s);
	void setItemValueRange(std::string s);
    void setAbnormalFlags(std::string s);

	std::string getItemCode();
	std::string getItemName();
	std::string getItemResult();
	std::string getItemAbs();
	std::string getItemUnit();
	std::string getItemValueRange();
    std::string getAbnormalFlags();
private:
	std::string code;
	std::string name;
	std::string result;
	std::string abs;
	std::string unit;
	std::string range;
    std::string abnormalFlags;
};

HL7MSGAPI_END_NAMESPACE_DECL