#include "DSCseg.h"

HL7MSGAPI_BEGIN_NAMESPACE_DECL

DSCseg::DSCseg()
{
	ConTinPoi = "";                           //continuation pointer

	setSegmentName("DSC");
	setSegmentLen(DSC_SEG_LEN);
}

DSCseg::~DSCseg() {};

const std::string DSCseg::getConTinPoi() const{ return ConTinPoi; }
  
  const std::string DSCseg::getDSC(int index) const
  {
	  string s("");

	  switch (index)
	  {
	  case 1:
		  s = getConTinPoi();
		  break;
	  default:
		  break;
	  }

	  return s;
  }

 void DSCseg::setConTinPoi(const std::string x) { ConTinPoi = x; }

  void DSCseg::setDSC(int index, const std::string x)
  {
	  switch (index)
	  {
	  case 1:
		  setConTinPoi(x);
		  break;
	  default:
		  break;
	  }
  }

  string DSCseg::Creater()
  {
	  std::string s;

	  s.append(GetSegProtoType(getSegmentName()));

	  for (int i = 1; i <= getSegmentLen(); i++)
	  {
		  ReplaceHL7ProtoType(getFieldName(i), getDSC(i), s);
	  }

	  return s;
  }

  void DSCseg::Parser(std::string s)
  {

  }

 HL7MSGAPI_END_NAMESPACE_DECL