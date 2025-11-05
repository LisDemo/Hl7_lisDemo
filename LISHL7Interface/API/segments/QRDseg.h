#pragma once

#include "HL7Segment.h"

/*
 * SEGMENT
 *
 * qrd(cnt) -- query definition
 */

/**
 *<p>Represents an HL7 QRD message segment (QRD - original-style query definition segment). 
 * This segment has the following fields:</p>
 * <ul>
     * <li>QRD-1: Query Date/Time (TS) <b> </b>
     * <li>QRD-2: Query Format Code (ID) <b> </b>
     * <li>QRD-3: Query Priority (ID) <b> </b>
     * <li>QRD-4: Query ID (ST) <b> </b>
     * <li>QRD-5: Deferred Response Type (ID) <b>optional </b>
     * <li>QRD-6: Deferred Response Date/Time (TS) <b>optional </b>
     * <li>QRD-7: Quantity Limited Request (CQ) <b> </b>
     * <li>QRD-8: Who Subject Filter (XCN) <b> repeating</b>
     * <li>QRD-9: What Subject Filter (CE) <b> repeating</b>
     * <li>QRD-10: What Department Data Code (CE) <b> repeating</b>
     * <li>QRD-11: What Data Code Value Qual. (VR) <b>optional repeating</b>
     * <li>QRD-12: Query Results Level (ID) <b>optional </b>
 * </ul>
 */

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI QRDseg : public CHL7Segment
{
  
private:
  
  std::string QueryDateTime;                       //query date/time
  std::string QueryFor;                     //query format code
  std::string QueryPri;                     //query priority
  std::string QueryId;                             //query id
  std::string DefResType;                 //deferred response type
  std::string DefResDateTime;                      //deferred response date/time
  std::string QuaLimReq;                           //quantity limited request
  std::string WhoSubJectFil;             //who subject filter
  std::string WhatSubJectFil;//what subject filter
  std::string WhatDepDataCode;           //what department data code
  std::string WhatDataCodeValueQual;     //what data code value qual.
  std::string QueryResLevel;           //query results level
  
  static char fieldtab[12];
  
 public:
  
  QRDseg();
  virtual ~QRDseg();
  
  const std::string getQueryDateTime() const;
  const std::string getQueryFor() const;
  const std::string getQueryPri() const;
  const std::string getQueryId() const;
  const std::string getDefResType() const;
  const std::string getDefResDateTime() const;
  const std::string getQuaLimReq() const;
  const std::string getWhoSubJectFil() const;
  const std::string getWhatSubJectFil() const;
  const std::string getWhatDepDataCode() const;
  const std::string getWhatDataCodeValueQual() const;
  const std::string getQueryResLevel() const;
  const std::string getQRD(int index) const;
  
  void setQueryDateTime(const std::string x);
  void setQueryFor(const std::string x);
  void setQueryPri(const std::string x);
  void setQueryId(const std::string x);
  void setDefResType(const std::string x);
  void setDefResDateTime(const std::string x);
  void setQuaLimReq(const std::string x);
  void setWhoSubJectFil(const std::string x);
  void setWhatSubJectFil(const std::string x);
  void setWhatDepDataCode(const std::string x);
  void setWhatDataCodeValueQual(const std::string x);
  void setQueryResLevel(const std::string x);
  void setQRD(int index, const std::string x);

  virtual string Creater();
  virtual void Parser(std::string s);
};

HL7MSGAPI_END_NAMESPACE_DECL