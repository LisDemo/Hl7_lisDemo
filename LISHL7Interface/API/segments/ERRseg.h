#pragma once

#include "HL7Segment.h"

/*
 * SEGMENT
 *
 * err(cnt) -- error
 */

/**
 *<p>Represents an HL7 ERR message segment (ERR - error segment). 
 * This segment has the following fields:</p>
 * <ul>
     * <li>ERR-1: Error Code and Location (ELD) <b> repeating</b>
 * </ul>
 */

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI ERRseg : public CHL7Segment
{
  
private:
  
  std::string ErrorCodeAndLoc;           //error code and location
  
  static char fieldtab[1];
  
 public:
  
  ERRseg();
  virtual ~ERRseg();
  
  const std::string getErrorCodeAndLoc() const;
  const std::string getERR(int index) const;
  
  void setErrorCodeAndLoc(const std::string x);
  void setERR(int index, const std::string x);

  virtual string Creater();
  virtual void Parser(std::string s);
};

HL7MSGAPI_END_NAMESPACE_DECL