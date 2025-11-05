#pragma once

#include "HL7Segment.h"

/*
 * SEGMENT
 *
 * dsp(cnt) -- display data
 */

/**
 *<p>Represents an HL7 DSP message segment (DSP - display data segment). 
 * This segment has the following fields:</p>
 * <ul>
     * <li>DSP-1: Set ID - DSP (SI) <b>optional </b>
     * <li>DSP-2: Display Level (SI) <b>optional </b>
     * <li>DSP-3: Data Line (TX) <b> </b>
     * <li>DSP-4: Logical Break Point (ST) <b>optional </b>
     * <li>DSP-5: Result ID (TX) <b>optional </b>
 * </ul>
 */

HL7MSGAPI_BEGIN_NAMESPACE_DECL

class HL7MSGAPI DSPseg : public CHL7Segment
{
  
private:
  
  std::string SetIdDisData;                        //set id - display data
  std::string DisLevel;                            //display level
  std::string DataLine;                            //data line
  std::string LogBreakPoint;                       //logical break point
  std::string ResId;                               //result id
  
  static char fieldtab[5];
  
 public:
  
	 DSPseg();
     virtual ~DSPseg();
  
	void Initial();

  const std::string getSetIdDisData() const;
  const std::string getDisLevel() const;
  const std::string getDataLine() const;
  const std::string getLogBreakPoint() const;
  const std::string getResId() const;
  const std::string getDSP(int index) const;
  
  void setSetIdDisData(const std::string x);
  void setDisLevel(const std::string x);
  void setDataLine(const std::string x);
  void setLogBreakPoint(const std::string x);
  void setResId(const std::string x);
  void setDSP(int index, const std::string x);

  virtual string Creater();
  virtual void Parser(std::string s);
};

HL7MSGAPI_END_NAMESPACE_DECL