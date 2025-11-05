#pragma once

#include "HL7Segment.h"

/*
 * SEGMENT
 *
 * qak(cnt) -- continuation pointer
 */

/**
 *<p>Represents an HL7 QAK message segment (Query Acknowledgement). 
 * This segment has the following fields:</p>
 * <ul>
     * <li>QAK-1: Query Tag (ST) <b>optional </b>
     * <li>QAK-2: Query Response Status (ID) <b>optional </b>
 * </ul>
 */

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI QAKseg : public CHL7Segment
{
  
private:
  
  std::string QueryTag;                           //continuation pointer
  std::string QueryResponseStatus;
  
  static char fieldtab[2];
  
 public:
  
  QAKseg();
  virtual ~QAKseg();
  
  const std::string getQueryTag() const;
  const std::string getQueryResponseStatus() const;
  const std::string getQAK(int index) const;
  
  void setQueryTag(const std::string x);
  void setQueryResponseStatus(const std::string x);
  void setQAK(int index, const std::string x);

  virtual string Creater();
  virtual void Parser(std::string s);
};

HL7MSGAPI_END_NAMESPACE_DECL
