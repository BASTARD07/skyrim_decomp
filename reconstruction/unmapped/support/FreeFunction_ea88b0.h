// Source exposure: mixed (names and declarations from the sibling decompilation and project headers; declarations from reconstruction/unmapped/support/FreeFunction_ea5b60.h, reconstruction/unmapped/support/FreeFunction_ea9b00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functionea88b0.
// handle, data, count, length, preparsed, caps, featureLength, size, buffer, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Functionea88b0, HidPreparsedData_ea88b0, HidCapsHead_ea88b0, HidCaps_ea88b0, head, inputReportByteLength, outputReportByteLength, featureReportByteLength, usage, usagePage, unk0A, ReportStatus_ea88b0, reportOk_ea88b0, reportFailed_ea88b0, lengthExceeded_ea88b0, insufficientMemory_ea88b0, kCapsOk_ea88b0, kLongReport_ea88b0, kShortReportLength_ea88b0, kShortReportId_ea88b0, kReportId_ea88b0, kNoReport_ea88b0, kLastReportByte_ea88b0, HidD_GetPreparsedData, HidP_GetCaps, HidD_FreePreparsedData, HidD_GetFeature, GetLastError: GUESS(low); the imports carry the Windows names, the others are chosen here
// free, gCustomFreeFn: from unmapped/support/FreeFunction_ea5b60.h, labelled there
// g_malloc3280d98, malloc: from unmapped/support/FreeFunction_ea9b00.h, labelled there
#pragma once

#include "FreeFunction_ea5b60.h"
#include "FreeFunction_ea9b00.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

struct HidPreparsedData_ea88b0;

// The first members of the capabilities of a HID device.
struct HidCapsHead_ea88b0
{
    std::uint16_t usage;                   // 00
    std::uint16_t usagePage;               // 02
    std::uint16_t inputReportByteLength;   // 04
    std::uint16_t outputReportByteLength;  // 06
};

// The report sizes of a HID device; the unknown member only keeps the places.
struct HidCaps_ea88b0
{
    HidCapsHead_ea88b0 head;                     // 00
    std::uint16_t      featureReportByteLength;  // 08
    std::uint16_t      unk0A[27];                // 0A
};
static_assert(sizeof(HidCaps_ea88b0) == 0x40, "HidCaps_ea88b0 size");

// The result codes of the report reader.
enum ReportStatus_ea88b0 : std::uint32_t
{
    reportOk_ea88b0 = 0,
    reportFailed_ea88b0 = 0x8001002b,
    lengthExceeded_ea88b0 = 0x80010028,
    insufficientMemory_ea88b0 = 0x80010004
};

// What a successful capability query returns.
constexpr long kCapsOk_ea88b0 = 0x110000;
// A device with input reports longer than this is not asked; the answer is the marker byte below.
constexpr std::uint16_t kLongReport_ea88b0 = 64;
// The marker byte that stands for a report that was not read.
constexpr std::uint8_t kNoReport_ea88b0 = 0xff;
// The place of the report byte that goes out first.
constexpr int kLastReportByte_ea88b0 = 6;
// The request length that selects the second report number.
constexpr std::uint16_t kShortReportLength_ea88b0 = 7;
// The report number asked for with that length.
constexpr std::uint8_t kShortReportId_ea88b0 = 0xe5;
// The report number asked for otherwise.
constexpr std::uint8_t kReportId_ea88b0 = 0x12;

extern "C" std::uint8_t __stdcall HidD_GetPreparsedData(void*, HidPreparsedData_ea88b0**);
extern "C" std::uint8_t __stdcall HidD_FreePreparsedData(HidPreparsedData_ea88b0*);
extern "C" long __stdcall HidP_GetCaps(HidPreparsedData_ea88b0*, HidCaps_ea88b0*);
extern "C" std::uint8_t __stdcall HidD_GetFeature(void*, void*, unsigned long);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();

// Reads a feature report from a HID device and copies its first bytes, last first, into the output.
std::uint32_t Functionea88b0(void* handle, std::uint8_t* data, std::uint8_t count, std::uint16_t length);
