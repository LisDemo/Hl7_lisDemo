#pragma once

#include "HL7Segment.h"

/*
 * SEGMENT
 *
 * msh(cnt) -- message header
 */

/**
 *<p>Represents an HL7 MSH message segment (MSH - message header segment). 
 * This segment has the following fields:</p>
 * <ul>
     * <li>MSH-1: Field Separator (ST) <b> </b>
     * <li>MSH-2: Encoding Characters (ST) <b> </b>
     * <li>MSH-3: Sending Application (HD) <b>optional </b>
     * <li>MSH-4: Sending Facility (HD) <b>optional </b>
     * <li>MSH-5: Receiving Application (HD) <b>optional </b>
     * <li>MSH-6: Receiving Facility (HD) <b>optional </b>
     * <li>MSH-7: Date/Time Of Message (TS) <b>optional </b>
     * <li>MSH-8: Security (ST) <b>optional </b>
     * <li>MSH-9: Message Type (MSG) <b> </b>
     * <li>MSH-10: Message Control ID (ST) <b> </b>
     * <li>MSH-11: Processing ID (PT) <b> </b>
     * <li>MSH-12: Version ID (VID) <b> </b>
     * <li>MSH-13: Sequence Number (NM) <b>optional </b>
     * <li>MSH-14: Continuation Pointer (ST) <b>optional </b>
     * <li>MSH-15: Accept Acknowledgment Type (ID) <b>optional </b>
     * <li>MSH-16: Application Acknowledgment Type (ID) <b>optional </b>
     * <li>MSH-17: Country Code (ID) <b>optional </b>
     * <li>MSH-18: Character Set (ID) <b>optional repeating</b>
     * <li>MSH-19: Principal Language Of Message (CE) <b>optional </b>
     * <li>MSH-20: Alternate Character Set Handling Scheme (ID) <b>optional </b>
 * </ul>
 */

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI MSHseg : public CHL7Segment
{
  
private:
  
  std::string SenApp;                              //sending application
  std::string SenFac;                              //sending facility
  std::string RecApp;                              //receiving application
  std::string RecFac;                              //receiving facility
  std::string DateTimeOfMes;                       //date/time of message
  std::string Sec;                                 //security
  std::string MesType;                             //message type
  std::string MesConTrolId;                        //message control id
  std::string ProId;                           //processing id
  std::string VerId;                           //version id
  std::string SeqNum;                              //sequence number
  std::string ConTinPoi;                           //continuation pointer
  std::string AccAckType;            //accept acknowledgement type
  std::string AppAckType;            //application acknowledgement type
  std::string CouCode;                             //country code
  
  static char fieldtab[15];

 public:
  
  MSHseg();
  virtual ~MSHseg();
  
  const std::string getSenApp() const;
  const std::string getSenFac() const;
  const std::string getRecApp() const;
  const std::string getRecFac() const;
  const std::string getDateTimeOfMes() const;
  const std::string getSec() const;
  const std::string getMesType() const;
  const std::string getMesConTrolId() const;
  const std::string getProId() const;
  const std::string getVerId() const;
  const std::string getSeqNum() const;
  const std::string getConTinPoi() const;
  const std::string getAccAckType() const;
  const std::string getAppAckType() const;
  const std::string getCouCode() const;
  const std::string getMSH(int index) const;
  
  void setSenApp(const std::string x);
  void setSenFac(const std::string x);
  void setRecApp(const std::string x);
  void setRecFac(const std::string x);
  void setDateTimeOfMes(const std::string x);
  void setSec(const std::string x);
  void setMesType(const std::string x);
  void setMesConTrolId(const std::string x);
  void setProId(const std::string x);
  void setVerId(const std::string x);
  void setSeqNum(const std::string x);
  void setConTinPoi(const std::string x);
  void setAccAckType(const std::string x);
  void setAppAckType(const std::string x);
  void setCouCode(const std::string x);
  void setMSH(int index, std::string x);

	virtual string Creater();
	virtual void Parser(std::string s);
};

HL7MSGAPI_END_NAMESPACE_DECL