#pragma once

#include "HL7Segment.h"

/*
 * SEGMENT
 *
 * obr(ord) -- observation request
 */

/**
 *<p>Represents an HL7 OBR message segment (OBR - observation request segment). 
 * This segment has the following fields:</p>
 * <ul>
     * <li>OBR-1: Set ID - OBR (SI) <b>optional </b>
     * <li>OBR-2: Placer Order Number (EI) <b>optional </b>
     * <li>OBR-3: Filler Order Number (EI) <b>optional </b>
     * <li>OBR-4: Universal Service ID (CE) <b> </b>
     * <li>OBR-5: Priority-OBR (ID) <b>optional </b>
     * <li>OBR-6: Requested Date/time (TS) <b>optional </b>
     * <li>OBR-7: Observation Date/Time # (TS) <b>optional </b>
     * <li>OBR-8: Observation End Date/Time # (TS) <b>optional </b>
     * <li>OBR-9: Collection Volume * (CQ) <b>optional </b>
     * <li>OBR-10: Collector Identifier * (XCN) <b>optional repeating</b>
     * <li>OBR-11: Specimen Action Code * (ID) <b>optional </b>
     * <li>OBR-12: Danger Code (CE) <b>optional </b>
     * <li>OBR-13: Relevant Clinical Info. (ST) <b>optional </b>
     * <li>OBR-14: Specimen Received Date/Time * (TS) <b>optional </b>
     * <li>OBR-15: Specimen Source (SPS) <b>optional </b>
     * <li>OBR-16: Ordering Provider (XCN) <b>optional repeating</b>
     * <li>OBR-17: Order Callback Phone Number (XTN) <b>optional repeating</b>
     * <li>OBR-18: Placer Field 1 (ST) <b>optional </b>
     * <li>OBR-19: Placer Field 2 (ST) <b>optional </b>
     * <li>OBR-20: Filler Field 1 + (ST) <b>optional </b>
     * <li>OBR-21: Filler Field 2 + (ST) <b>optional </b>
     * <li>OBR-22: Results Rpt/Status Chng - Date/Time + (TS) <b>optional </b>
     * <li>OBR-23: Charge to Practice + (MOC) <b>optional </b>
     * <li>OBR-24: Diagnostic Serv Sect ID (ID) <b>optional </b>
     * <li>OBR-25: Result Status + (ID) <b>optional </b>
     * <li>OBR-26: Parent Result + (PRL) <b>optional </b>
     * <li>OBR-27: Quantity/Timing (TQ) <b>optional repeating</b>
     * <li>OBR-28: Result Copies To (XCN) <b>optional repeating</b>
     * <li>OBR-29: Parent Number (EIP) <b>optional </b>
     * <li>OBR-30: Transportation Mode (ID) <b>optional </b>
     * <li>OBR-31: Reason for Study (CE) <b>optional repeating</b>
     * <li>OBR-32: Principal Result Interpreter + (NDL) <b>optional </b>
     * <li>OBR-33: Assistant Result Interpreter + (NDL) <b>optional repeating</b>
     * <li>OBR-34: Technician + (NDL) <b>optional repeating</b>
     * <li>OBR-35: Transcriptionist + (NDL) <b>optional repeating</b>
     * <li>OBR-36: Scheduled Date/Time + (TS) <b>optional </b>
     * <li>OBR-37: Number of Sample Containers * (NM) <b>optional </b>
     * <li>OBR-38: Transport Logistics of Collected Sample * (CE) <b>optional repeating</b>
     * <li>OBR-39: Collector’s Comment * (CE) <b>optional repeating</b>
     * <li>OBR-40: Transport Arrangement Responsibility (CE) <b>optional </b>
     * <li>OBR-41: Transport Arranged (ID) <b>optional </b>
     * <li>OBR-42: Escort Required (ID) <b>optional </b>
     * <li>OBR-43: Planned Patient Transport Comment (CE) <b>optional repeating</b>
     * <li>OBR-44: Procedure Code (CE) <b>optional </b>
     * <li>OBR-45: Procedure Code Modifier (CE) <b>optional repeating</b>
 * </ul>
 */

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI OBRseg : public CHL7Segment
{
  
private:
  
  std::string SetIdObsReq;                         //set id   observation request
  std::string PlaOrderNum;                         //placer order number
  std::string FilOrderNum;                         //filler order number
  std::string UniSerId;                            //universal service id
  std::string PriNotUsedIn22;                      //priority - not used in 2.2
  std::string ReqDateTimeNotUsed;                  //requested date/time - not used
  std::string ObsDateTime;                         //observation date/time
  std::string ObsEndDateTime;                      //observation end date/time
  std::string ColVol;                              //collection volume
  std::string ColIde;                    //collector identifier
  std::string SpeAct;                         //specimen action code
  std::string DanCode;                             //danger code
  std::string RelCliInfo;                          //relevant clinical info.
  std::string SpeRecDateTime;                      //specimen received date/time
  std::string SpeSou;                              //specimen source
  std::string OrdPro;                              //ordering provider
  std::string OrderCalPhoneNum;          //order callback phone number
  std::string PlaField1;                           //placer field 1
  std::string PlaField2;                           //placer field 2
  std::string FilField1;                           //filler field 1
  std::string FilField2;                           //filler field 2
  std::string ResRptStaChngDateTime;               //results rpt/status chng - date/time
  std::string ChaToPra;                            //charge to practice
  std::string DiaGnoServSectId;       //diagnostic serv sect id
  std::string ResStatus;                   //result status
  std::string ParRes;                              //parent result
  std::string QuaTim;                    //quantity/timing
  std::string ResCopTo;                  //result copies to
  std::string ParNum;                              //parent number
  std::string TransPorMode;             //transportation mode
  std::string ReaForStudy;               //reason for study
  std::string PriResInt;                           //principal result interpreter
  std::string AssResInt;                 //assistant result interpreter
  std::string Tec;                       //technician
  std::string TransCri;                  //transcriptionist
  std::string SchDateTime;                         //scheduled date/time
  
  static char fieldtab[36];
  
 public:
  
  OBRseg();
  virtual ~OBRseg();
  
  const std::string getSetIdObsReq() const;
  const std::string getPlaOrderNum() const;
  const std::string getFilOrderNum() const;
  const std::string getUniSerId() const;
  const std::string getPriNotUsedIn22() const;
  const std::string getReqDateTimeNotUsed() const;
  const std::string getObsDateTime() const;
  const std::string getObsEndDateTime() const;
  const std::string getColVol() const;
  const std::string getColIde() const;
  const std::string getSpeAct() const;
  const std::string getDanCode() const;
  const std::string getRelCliInfo() const;
  const std::string getSpeRecDateTime() const;
  const std::string getSpeSou() const;
  const std::string getOrdPro() const;
  const std::string getOrderCalPhoneNum() const;
  const std::string getPlaField1() const;
  const std::string getPlaField2() const;
  const std::string getFilField1() const;
  const std::string getFilField2() const;
  const std::string getResRptStaChngDateTime() const;
  const std::string getChaToPra() const;
  const std::string getDiaGnoServSectId() const;
  const std::string getResStatus() const;
  const std::string getParRes() const;
  const std::string getQuaTim() const;
  const std::string getResCopTo() const;
  const std::string getParNum() const;
  const std::string getTransPorMode() const;
  const std::string getReaForStudy() const;
  const std::string getPriResInt() const;
  const std::string getAssResInt() const;
  const std::string getTec() const;
  const std::string getTransCri() const;
  const std::string getSchDateTime() const;
  const std::string getOBR(int index) const;
    
  void setSetIdObsReq(const std::string x);
  void setPlaOrderNum(const std::string x);
  void setFilOrderNum(const std::string x);
  void setUniSerId(const std::string x);
  void setPriNotUsedIn22(const std::string x);
  void setReqDateTimeNotUsed(const std::string x);
  void setObsDateTime(const std::string x);
  void setObsEndDateTime(const std::string x);
  void setColVol(const std::string x);
  void setColIde(const std::string x);
  void setSpeAct(const std::string x);
  void setDanCode(const std::string x);
  void setRelCliInfo(const std::string x);
  void setSpeRecDateTime(const std::string x);
  void setSpeSou(const std::string x);
  void setOrdPro(const std::string x);
  void setOrderCalPhoneNum(const std::string x);
  void setPlaField1(const std::string x);
  void setPlaField2(const std::string x);
  void setFilField1(const std::string x);
  void setFilField2(const std::string x);
  void setResRptStaChngDateTime(const std::string x);
  void setChaToPra(const std::string x);
  void setDiaGnoServSectId(const std::string x);
  void setResStatus(const std::string x);
  void setParRes(const std::string x);
  void setQuaTim(const std::string x);
  void setResCopTo(const std::string x);
  void setParNum(const std::string x);
  void setTransPorMode(const std::string x);
  void setReaForStudy(const std::string x);
  void setPriResInt(const std::string x);
  void setAssResInt(const std::string x);
  void setTec(const std::string x);
  void setTransCri(const std::string x);
  void setSchDateTime(const std::string x);
  void setOBR(int index, const std::string x);

  virtual string Creater();
  virtual void Parser(std::string s);
};

HL7MSGAPI_END_NAMESPACE_DECL
