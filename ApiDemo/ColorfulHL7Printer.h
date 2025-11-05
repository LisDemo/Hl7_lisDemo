/**
 * @file ColorfulHL7Printer.h
 * @brief Utility class for displaying HL7 messages with color-coded segments
 *
 * This header defines a utility class that displays HL7 messages in the console
 * with different colors for different segment types. This makes it easier to
 * visually parse and understand the structure of HL7 messages.
 *
 * Supported segment types and their colors:
 * - MSH (Message Header) - Green
 * - PID (Patient Identification) - Cyan
 * - OBR (Observation Request) - Yellow
 * - OBX (Observation Result) - White
 * - MSA (Message Acknowledgment) - Red
 * - QRD (Query Definition) - Magenta
 * - QRF (Query Filter) - LightCyan
 * - ERR (Error) - LightRed
 * - QAK (Query Acknowledgment) - LightYellow
 * - DSP (Display Data) - LightGreen
 * - DSC (Continuation Pointer) - LightMagenta
 */

#pragma once

#include <string>
#include <iostream>
#include <windows.h>

/**
 * @brief Enumeration of supported HL7 segment types
 *
 * This enum defines all the HL7 segment types that can be recognized
 * and color-coded by the printer. Each segment type has an associated
 * color for visual differentiation.
 */
enum HL7Segment {
	SEG_MSH,     // Message Header Segment
	SEG_PID,     // Patient Identification Segment
	SEG_OBR,     // Observation Request Segment
	SEG_OBX,     // Observation Result Segment
	SEG_MSA,     // Message Acknowledgment Segment
	SEG_QRD,     // Query Definition Segment
	SEG_QRF,     // Query Filter Segment
	SEG_ERR,     // Error Segment
	SEG_QAK,     // Query Acknowledgment Segment
	SEG_DSP,     // Display Data Segment
	SEG_DSC,     // Continuation Pointer Segment
	SEG_UNKNOWN  // Unknown segment type
};

/**
 * @brief Windows console color enumeration
 *
 * These are the standard Windows console colors used for setting
 * text and background colors in the console output.
 */
enum ConsoleColor {
    Black = 0,
    Blue = 1,
    Green = 2,
    Cyan = 3,
    Red = 4,
    Magenta = 5,
    Yellow = 6,
    White = 7,
    Gray = 8,
    LightBlue = 9,
    LightGreen = 10,
    LightCyan = 11,
    LightRed = 12,
    LightMagenta = 13,
    LightYellow = 14,
    BrightWhite = 15
};

/**
 * @brief Sets the console text color
 *
 * This function changes the current console text color using the
 * Windows API. The color persists until changed again.
 *
 * @param color The ConsoleColor to set for the text
 */
void SetConsoleColor(WORD color);

/**
 * @brief Color-coded HL7 message printer
 *
 * This class provides functionality to display HL7 messages in the console
 * with different colors for different segment types. This makes it easier
 * to visually parse and understand the structure of HL7 messages.
 *
 * The printer automatically detects segment boundaries and applies the
 * appropriate color for each segment type.
 */
class ColorfulHL7Printer
{
private:
	HL7Segment currentSegment;  // Currently processed segment type

public:
	/**
	 * @brief Constructor
	 *
	 * Initializes the printer with unknown segment type.
	 */
	ColorfulHL7Printer() : currentSegment(SEG_UNKNOWN) {}

	/**
	 * @brief Print an HL7 message with color coding
	 *
	 * This is the main method that takes a complete HL7 message string
	 * and displays it in the console with appropriate color coding for
	 * each segment.
	 *
	 * @param message The HL7 message to display (ER7 format)
	 */
	void Print(const std::string& message);

private:
	/**
	 * @brief Check if a position marks the start of a new segment
	 *
	 * Determines if the given position in the message string represents
	 * the beginning of a new HL7 segment (3-character segment identifier).
	 *
	 * @param pos Position to check in the message string
	 * @param message The complete HL7 message
	 * @return true if this position starts a new segment, false otherwise
	 */
	bool isSegmentStart(size_t pos, const std::string& message);

	/**
	 * @brief Determine the type of HL7 segment at given position
	 *
	 * Identifies the segment type based on the 3-character segment
	 * identifier at the specified position in the message.
	 *
	 * @param pos Position of the segment identifier in the message
	 * @param message The complete HL7 message
	 * @return The identified HL7Segment type
	 */
	HL7Segment GetSegmentType(size_t pos, const std::string& message);

	/**
	 * @brief Print a segment header with appropriate coloring
	 *
	 * Prints the segment identifier (first 3 characters) with the
	 * color associated with that segment type.
	 *
	 * @param buffer The segment identifier to print
	 */
	void PrintSegmentHeader(const std::string& buffer);

	/**
	 * @brief Set console color based on segment type
	 *
	 * Changes the console text color to match the specified HL7 segment
	 * type. Each segment type has a predefined color for consistency.
	 *
	 * @param segment The HL7 segment type to set color for
	 */
	void SetSegmentColor(HL7Segment segment);
};