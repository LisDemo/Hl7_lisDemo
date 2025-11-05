#include "ColorfulHL7Printer.h"

void SetConsoleColor(WORD color)
{
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(hConsole, color);
}

void ColorfulHL7Printer::Print(const std::string& message)
{
	std::string segmentBuffer;

	for (size_t i = 0; i < message.length(); ++i)
	{
		char c = message[i];

		// skip control char
		if (c < 32 && c != '\r' && c != '\n' && c != '\t')
		{
			continue;
		}

		// start check
		if (isSegmentStart(i, message))
		{
			PrintSegmentHeader(segmentBuffer);
			segmentBuffer.clear();
			currentSegment = GetSegmentType(i, message);
			SetSegmentColor(currentSegment);
		}

		// new line
		if (c == '\r' || c == '\n')
		{
			if (!segmentBuffer.empty())
			{
				std::cout << segmentBuffer;
				segmentBuffer.clear();
			}
			std::cout << std::endl;
			currentSegment = SEG_UNKNOWN;
			
			//reset color
			SetConsoleColor(White);

			continue;
		}

		segmentBuffer += c;
	}

	// last segment
	if (!segmentBuffer.empty())
	{
		std::cout << segmentBuffer << std::endl;
	}

	// rest color
	SetConsoleColor(White);
}


bool ColorfulHL7Printer::isSegmentStart(size_t pos, const std::string& message)
{
	if (pos + 2 >= message.length()) 
		return false;

	char c1 = message[pos];
	char c2 = message[pos + 1];
	char c3 = message[pos + 2];

	return (c1 == 'M' && c2 == 'S' && c3 == 'H') ||
		(c1 == 'P' && c2 == 'I' && c3 == 'D') ||
		(c1 == 'O' && c2 == 'B' && c3 == 'R') ||
		(c1 == 'O' && c2 == 'B' && c3 == 'X') ||
		(c1 == 'Q' && c2 == 'R' && c3 == 'D') ||
		(c1 == 'Q' && c2 == 'R' && c3 == 'F') ||
		(c1 == 'E' && c2 == 'R' && c3 == 'R') ||
		(c1 == 'Q' && c2 == 'A' && c3 == 'K') ||
		(c1 == 'D' && c2 == 'S' && c3 == 'P') ||
		(c1 == 'D' && c2 == 'S' && c3 == 'C');
}

HL7Segment ColorfulHL7Printer::GetSegmentType(size_t pos, const std::string& message)
{
	if (pos + 2 >= message.length())
		return SEG_UNKNOWN;

	char c1 = message[pos];
	char c2 = message[pos + 1];
	char c3 = message[pos + 2];

	if (c1 == 'M' && c2 == 'S' && c3 == 'H')
		return SEG_MSH;
	
	if (c1 == 'P' && c2 == 'I' && c3 == 'D')
		return SEG_PID;
	
	if (c1 == 'O' && c2 == 'B' && c3 == 'R')
		return SEG_OBR;

	if (c1 == 'O' && c2 == 'B' && c3 == 'X')
		return SEG_OBX;

	if (c1 == 'M' && c2 == 'S' && c3 == 'A')
		return SEG_MSA;

	if (c1 == 'Q' && c2 == 'R' && c3 == 'D')
		return SEG_QRD;

	if (c1 == 'Q' && c2 == 'R' && c3 == 'F')
		return SEG_QRF;

	if (c1 == 'E' && c2 == 'R' && c3 == 'R')
		return SEG_ERR;

	if (c1 == 'Q' && c2 == 'A' && c3 == 'K')
		return SEG_QAK;

	if (c1 == 'D' && c2 == 'S' && c3 == 'P')
		return SEG_DSP;

	if (c1 == 'D' && c2 == 'S' && c3 == 'C')
		return SEG_DSC;

	return SEG_UNKNOWN;
}

void ColorfulHL7Printer::SetSegmentColor(HL7Segment segment)
{
	switch (segment) 
	{
	case SEG_MSH:
		SetConsoleColor(LightYellow);
		break;
	case SEG_PID:
		SetConsoleColor(LightGreen);
		break;
	case SEG_OBR:
		SetConsoleColor(LightCyan);
		break;
	case SEG_OBX:
		SetConsoleColor(LightMagenta);
		break;
	case SEG_MSA:
		SetConsoleColor(LightBlue);
		break;
	case SEG_QRD:
		SetConsoleColor(White);
		break;
	case SEG_QRF:
		SetConsoleColor(Gray);
		break;
	case SEG_ERR:
		SetConsoleColor(Red);
		break;
	case SEG_QAK:
		SetConsoleColor(White);
		break;
	case SEG_DSP:
		SetConsoleColor(LightYellow);
		break;
	case SEG_DSC:
		SetConsoleColor(Red);
		break;
	default:
		SetConsoleColor(White);
		break;
	}
}

void ColorfulHL7Printer::PrintSegmentHeader(const std::string& buffer)
{
	if (!buffer.empty())
	{
		SetConsoleColor(White);
		std::cout << buffer;
	}
}