#pragma once

#include "HL7Segment.h"

/*
 * SEGMENT
 *
 * dsc(cnt) -- continuation pointer
 */

/**
 *<p>Represents an HL7 DSC message segment (DSC - Continuation pointer segment). 
 * This segment has the following fields:</p>
 * <ul>
     * <li>DSC-1: Continuation Pointer (ST) <b>optional </b>
 * </ul>
 */

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI DSCseg : public CHL7Segment
{
  
private:
  
  std::string ConTinPoi;                           //continuation pointer
  
  static char fieldtab[1];
  
 public:
  
	 DSCseg();
	 virtual ~DSCseg();
  
  const std::string getConTinPoi() const;
  const std::string getDSC(int index) const;
  
  void setConTinPoi(const std::string x);
  void setDSC(int index, const std::string x);

  virtual string Creater();
  virtual void Parser(std::string s);
};

HL7MSGAPI_END_NAMESPACE_DECL