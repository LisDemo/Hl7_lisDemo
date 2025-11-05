#pragma once

#include "HL7Segment.h"

/*
 * SEGMENT
 *
 * msa(cnt) -- message acknowledgement
 */

/**
 *<p>Represents an HL7 MSA message segment (MSA - message acknowledgment segment). 
 * This segment has the following fields:</p>
 * <ul>
     * <li>MSA-1: Acknowledgement Code (ID) <b> </b>
     * <li>MSA-2: Message Control ID (ST) <b> </b>
     * <li>MSA-3: Text Message (ST) <b>optional </b>
     * <li>MSA-4: Expected Sequence Number (NM) <b>optional </b>
     * <li>MSA-5: Delayed Acknowledgment Type (ID) <b>optional </b>
     * <li>MSA-6: Error Condition (CE) <b>optional </b>
 * </ul>
 */

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI MSAseg : public CHL7Segment
{
  
private:
  
  std::string Ack;                               //acknowledgement code
  std::string MesConTrolId;                        //message control id
  std::string TextMes;                             //text message
  std::string ExpSeqNum;                           //expected sequence number
  std::string DelAckType;                 //delayed acknowledgement type
  std::string ErrorConDit;                         //error condition
  
  static char fieldtab[6];
  
 public:
  
	 MSAseg();
     virtual ~MSAseg();
  
  const std::string getAck() const;
  const std::string getMesConTrolId() const;
  const std::string getTextMes() const;
  const std::string getExpSeqNum() const;
  const std::string getDelAckType() const;
  const std::string getErrorConDit() const;
  const std::string getMSA(int index) const;
  
  void setAck(const std::string x);
  void setMesConTrolId(const std::string x);
  void setTextMes(const std::string x);
  void setExpSeqNum(const std::string x);
  void setDelAckType(const std::string x);
  void setErrorConDit(const std::string x);
  void setMSA(int index, const std::string x);

  virtual string Creater();
  virtual void Parser(std::string s);
};

HL7MSGAPI_END_NAMESPACE_DECL
