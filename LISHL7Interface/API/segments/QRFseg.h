#pragma once

#include "HL7Segment.h"

/*
 * SEGMENT
 *
 * qrf(cnt) -- query filter
 */

/**
 *<p>Represents an HL7 QRF message segment (QRF - original style query filter segment). 
 * This segment has the following fields:</p>
 * <ul>
     * <li>QRF-1: Where Subject Filter (ST) <b> repeating</b>
     * <li>QRF-2: When Data Start Date/Time (TS) <b>optional </b>
     * <li>QRF-3: When Data End Date/Time (TS) <b>optional </b>
     * <li>QRF-4: What User Qualifier (ST) <b>optional repeating</b>
     * <li>QRF-5: Other QRY Subject Filter (ST) <b>optional repeating</b>
     * <li>QRF-6: Which Date/Time Qualifier (ID) <b>optional repeating</b>
     * <li>QRF-7: Which Date/Time Status Qualifier (ID) <b>optional repeating</b>
     * <li>QRF-8: Date/Time Selection Qualifier (ID) <b>optional repeating</b>
     * <li>QRF-9: When Quantity/Timing Qualifier (TQ) <b>optional </b>
 * </ul>
 */

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI QRFseg : public CHL7Segment
{
  
private:
  
  std::string WhereSubJectFil;           //where subject filter
  std::string WhenDataStartDateTime;               //when data start date/time
  std::string WhenDataEndDateTime;                 //when data end date/time
  std::string WhatUserQua;               //what user qualifier
  std::string OtherQrySubJectFil;        //other qry subject filter
  std::string WhichDateTimeQua;//which date/time qualifier
  std::string WhichDateTimeStatusQua;//which date/time status qualifier
  std::string DateTimeSelQua;//date/time selection qualifier
  
  static char fieldtab[8];
  
 public:
  
  QRFseg();
  virtual ~QRFseg();
  
  const std::string getWhereSubJectFil() const;
  const std::string getWhenDataStartDateTime() const;
  const std::string getWhenDataEndDateTime() const;
  const std::string getWhatUserQua() const;
  const std::string getOtherQrySubJectFil() const;
  const std::string getWhichDateTimeQua() const;
  const std::string getWhichDateTimeStatusQua() const;
  const std::string getDateTimeSelQua() const;
  const std::string getQRF(int index) const;
  
  void setWhereSubJectFil(const std::string x);
  void setWhenDataStartDateTime(const std::string x);
  void setWhenDataEndDateTime(const std::string x);
  void setWhatUserQua(const std::string x);
  void setOtherQrySubJectFil(const std::string x);
  void setWhichDateTimeQua(const std::string x);
  void setWhichDateTimeStatusQua(const std::string x);
  void setDateTimeSelQua(const std::string x);
  void setQRF(int index, const std::string x);

  virtual string Creater();
  virtual void Parser(std::string s);
};

HL7MSGAPI_END_NAMESPACE_DECL