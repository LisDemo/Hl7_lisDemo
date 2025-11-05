#pragma once

#include "HL7Segment.h"

/*
 * SEGMENT
 *
 * pid(adt) -- patient identification
 */

/**
 *<p>Represents an HL7 PID message segment (PID - patient identification segment). 
 * This segment has the following fields:</p>
 * <ul>
     * <li>PID-1: Set ID - PID (SI) <b>optional </b>
     * <li>PID-2: Patient ID (CX) <b>optional </b>
     * <li>PID-3: Patient Identifier List (CX) <b> repeating</b>
     * <li>PID-4: Alternate Patient ID - PID (CX) <b>optional repeating</b>
     * <li>PID-5: Patient Name (XPN) <b> repeating</b>
     * <li>PID-6: Mother Maiden Name (XPN) <b>optional repeating</b>
     * <li>PID-7: Date/Time Of Birth (TS) <b>optional </b>
     * <li>PID-8: Sex (IS) <b>optional </b>
     * <li>PID-9: Patient Alias (XPN) <b>optional repeating</b>
     * <li>PID-10: Race (CE) <b>optional repeating</b>
     * <li>PID-11: Patient Address (XAD) <b>optional repeating</b>
     * <li>PID-12: County Code (IS) <b>optional </b>
     * <li>PID-13: Phone Number - Home (XTN) <b>optional repeating</b>
     * <li>PID-14: Phone Number - Business (XTN) <b>optional repeating</b>
     * <li>PID-15: Primary Language (CE) <b>optional </b>
     * <li>PID-16: Marital Status (CE) <b>optional </b>
     * <li>PID-17: Religion (CE) <b>optional </b>
     * <li>PID-18: Patient Account Number (CX) <b>optional </b>
     * <li>PID-19: SSN Number - Patient (ST) <b>optional </b>
     * <li>PID-20: Driver's License Number - Patient (DLN) <b>optional </b>
     * <li>PID-21: Mother's Identifier (CX) <b>optional repeating</b>
     * <li>PID-22: Ethnic Group (CE) <b>optional repeating</b>
     * <li>PID-23: Birth Place (ST) <b>optional </b>
     * <li>PID-24: Multiple Birth Indicator (ID) <b>optional </b>
     * <li>PID-25: Birth Order (NM) <b>optional </b>
     * <li>PID-26: Citizenship (CE) <b>optional repeating</b>
     * <li>PID-27: Veterans Military Status (CE) <b>optional </b>
     * <li>PID-28: Nationality (CE) <b>optional </b>
     * <li>PID-29: Patient Death Date and Time (TS) <b>optional </b>
     * <li>PID-30: Patient Death Indicator (ID) <b>optional </b>
 * </ul>
 */

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI PIDseg : public CHL7Segment
{
  
private:
  
  std::string SetIdPatId;                          //set id - patient id
  std::string PatIdExtId;                          //patient id (external id)
  std::string PatIdIntId;                //patient id (internal id)
  std::string AltPatId;                            //alternate patient id
  std::string PatName;                             //patient name
  std::string MotSMaiName;                         //mother's maiden name
  std::string DateOfBirth;                         //date of birth
  std::string Sex;                               //sex
  std::string PatAlias;                  //patient alias
  std::string Race;                                //race
  std::string PatAdd;                    //patient address
  std::string CouCode;                             //county code
  std::string PhoneNumHome;              //phone number - home
  std::string PhoneNumBus;               //phone number - business
  std::string LanPat;                              //language - patient
  std::string MarStatus;                   //marital status
  std::string Rel;                                 //religion
  std::string PatAccNum;                           //patient account number
  std::string SsnNumPat;                           //ssn number - patient
  std::string DriSLicNumPat;                       //driver's lic num - patient
  std::string MotSIde;                             //mother's identifier
  std::string EthGroup;                            //ethnic group
  std::string BirthPlace;                          //birth place
  std::string MulBirthInd;                         //multiple birth indicator
  std::string BirthOrder;                          //birth order
  std::string Cit;                       //citizenship
  std::string VetMilStatus;                        //veterans military status
  
  static char fieldtab[27];
  
 public:
  
  PIDseg();
  virtual ~PIDseg();
  
  const std::string getSetIdPatId() const;
  const std::string getPatIdExtId() const;
  const std::string getPatIdIntId() const;
  const std::string getAltPatId() const;
  const std::string getPatName() const;
  const std::string getMotSMaiName() const;
  const std::string getDateOfBirth() const;
  const std::string getSex() const;
  const std::string getPatAlias() const;
  const std::string getRace() const;
  const std::string getPatAdd() const;
  const std::string getCouCode() const;
  const std::string getPhoneNumHome() const;
  const std::string getPhoneNumBus() const;
  const std::string getLanPat() const;
  const std::string getMarStatus() const;
  const std::string getRel() const;
  const std::string getPatAccNum() const;
  const std::string getSsnNumPat() const;
  const std::string getDriSLicNumPat() const;
  const std::string getMotSIde() const;
  const std::string getEthGroup() const;
  const std::string getBirthPlace() const;
  const std::string getMulBirthInd() const;
  const std::string getBirthOrder() const;
  const std::string getCit() const;
  const std::string getVetMilStatus() const;
  const std::string getPID(int index) const;
  
  void setSetIdPatId(const std::string x);
  void setPatIdExtId(const std::string x);
  void setPatIdIntId(const std::string x);
  void setAltPatId(const std::string x);
  void setPatName(const std::string x);
  void setMotSMaiName(const std::string x);
  void setDateOfBirth(const std::string x);
  void setSex(const std::string x);
  void setPatAlias(const std::string x);
  void setRace(const std::string x);
  void setPatAdd(const std::string x);
  void setCouCode(const std::string x);
  void setPhoneNumHome(const std::string x);
  void setPhoneNumBus(const std::string x);
  void setLanPat(const std::string x);
  void setMarStatus(const std::string x);
  void setRel(const std::string x);
  void setPatAccNum(const std::string x);
  void setSsnNumPat(const std::string x);
  void setDriSLicNumPat(const std::string x);
  void setMotSIde(const std::string x);
  void setEthGroup(const std::string x);
  void setBirthPlace(const std::string x);
  void setMulBirthInd(const std::string x);
  void setBirthOrder(const std::string x);
  void setCit(const std::string x);
  void setVetMilStatus(const std::string x);
  void setPID(int index, const std::string x);

  virtual string Creater();
  virtual void Parser(std::string s);
};

HL7MSGAPI_END_NAMESPACE_DECL
