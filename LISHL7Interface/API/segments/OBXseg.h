#pragma once

#include "HL7Segment.h"

/*
 * SEGMENT
 *
 * obx(anr) -- observation
 */

/**
 *<p>Represents an HL7 OBX message segment (OBX - observation/result segment). 
 * This segment has the following fields:</p>
 * <ul>
     * <li>OBX-1: Set ID - OBX (SI) <b>optional </b>
     * <li>OBX-2: Value Type (ID) <b> </b>
     * <li>OBX-3: Observation Identifier (CE) <b> </b>
     * <li>OBX-4: Observation Sub-ID (ST) <b> </b>
     * <li>OBX-5: Observation Value (Varies) <b>optional repeating</b>
     * <li>OBX-6: Units (CE) <b>optional </b>
     * <li>OBX-7: References Range (ST) <b>optional </b>
     * <li>OBX-8: Abnormal Flags (ID) <b>optional repeating</b>
     * <li>OBX-9: Probability (NM) <b>optional repeating</b>
     * <li>OBX-10: Nature of Abnormal Test (ID) <b>optional </b>
     * <li>OBX-11: Observation Result Status (ID) <b> </b>
     * <li>OBX-12: Date Last Obs Normal Values (TS) <b>optional </b>
     * <li>OBX-13: User Defined Access Checks (ST) <b>optional </b>
     * <li>OBX-14: Date/Time of the Observation (TS) <b>optional </b>
     * <li>OBX-15: Producer's ID (CE) <b>optional </b>
     * <li>OBX-16: Responsible Observer (XCN) <b>optional repeating</b>
     * <li>OBX-17: Observation Method (CE) <b>optional repeating</b>
 * </ul>
 */

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI OBXseg : public CHL7Segment
{
  
private:
  
  std::string SetIdObsSim;                         //set id - observational simple
  std::string ValueType;                    //value type
  std::string ObsIde;                              //observation identifier
  std::string ObsSubId;                            //observation sub-id
  std::string ObsValue;                            //observation value
  std::string Units;                               //units
  std::string RefRange;                            //references range
  std::string AbnFlags;           //abnormal flags
  std::string Pro;                                 //probability
  std::string NatOfAbnTest;              //nature of abnormal test
  std::string ObsResStatus;     //observ result status
  std::string DateLastObsNorVal;                   //date last obs normal values
  std::string UserDefAccChe;                       //user defined access checks
  std::string DateTimeOfTheObs;                    //date/time of the observation
  std::string ProSId;                              //producer's id
  std::string ResObs;                              //responsible observer
  
  static char fieldtab[16];
  
 public:
  
  OBXseg();
  virtual ~OBXseg();
  
  const std::string getSetIdObsSim() const;
  const std::string getValueType() const;
  const std::string getObsIde() const;
  const std::string getObsSubId() const;
  const std::string getObsValue() const;
  const std::string getUnits() const;
  const std::string getRefRange() const;
  const std::string getAbnFlags() const;
  const std::string getPro() const;
  const std::string getNatOfAbnTest() const;
  const std::string getObsResStatus() const;
  const std::string getDateLastObsNorVal() const;
  const std::string getUserDefAccChe() const;
  const std::string getDateTimeOfTheObs() const;
  const std::string getProSId() const;
  const std::string getResObs() const;
  const std::string getOBX(int index) const;
  
  void setSetIdObsSim(const std::string x);
  void setValueType(const std::string x);
  void setObsIde(const std::string x);
  void setObsSubId(const std::string x);
  void setObsValue(const std::string x);
  void setUnits(const std::string x);
  void setRefRange(const std::string x);
  void setAbnFlags(const std::string x);
  void setPro(const std::string x);
  void setNatOfAbnTest(const std::string x);
  void setObsResStatus(const std::string x);
  void setDateLastObsNorVal(const std::string x);
  void setUserDefAccChe(const std::string x);
  void setDateTimeOfTheObs(const std::string x);
  void setProSId(const std::string x);
  void setResObs(const std::string x);
  void setOBX(int index, const std::string x);

  virtual string Creater();
  virtual void Parser(std::string s);
};

HL7MSGAPI_END_NAMESPACE_DECL
