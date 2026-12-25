// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; declarations from reconstruction/unmapped/support/FreeFunction_ea5b60.h, reconstruction/unmapped/support/FreeFunction_ea9b00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functionea88b0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xea88b0 Functionea88b0
// CI hash: 0xea88b0 ?Functionea88b0@@YAIPEAXPEAEEG@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_a_gs.cpp:260
// Adapted bodies: Functionea88b0, from src/f4staging/f4blk_141b30000_a_gs.cpp (0x141b3aed0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ea88b0.h"

// Reads a feature report from a HID device and copies its first bytes, last first, into the output.
std::uint32_t Functionea88b0(void* handle, std::uint8_t* data, std::uint8_t count, std::uint16_t length)
{
    std::memset(data, 0, count);
    if (handle) {
        HidPreparsedData_ea88b0* preparsed;
        if (!HidD_GetPreparsedData(handle, &preparsed)) {
            return reportFailed_ea88b0;
        }
        HidCaps_ea88b0 caps;
        std::memset(&caps, 0, sizeof(caps));
        if (HidP_GetCaps(preparsed, &caps) != kCapsOk_ea88b0) {
            HidD_FreePreparsedData(preparsed);
            return reportFailed_ea88b0;
        }
        std::uint32_t featureLength = caps.featureReportByteLength;
        if (featureLength >= length) {
            const std::size_t size = featureLength;
            std::uint8_t* buffer = static_cast<std::uint8_t*>(g_malloc3280d98 ? g_malloc3280d98(featureLength) : malloc(featureLength));
            if (buffer) {
                const HidCapsHead_ea88b0 head = caps.head;
                if (head.inputReportByteLength > kLongReport_ea88b0 && count > 0) {
                    // BUG: original returns here without freeing the buffer or the preparsed data.
                    data[0] = kNoReport_ea88b0;
                    return reportOk_ea88b0;
                }
                std::memset(buffer, 0, size);
                buffer[0] = length == kShortReportLength_ea88b0 ? kShortReportId_ea88b0 : kReportId_ea88b0;
                if (HidD_GetFeature(handle, buffer, length)) {
                    // BUG: original reads before the start of the buffer when more than seven bytes are asked for.
                    for (int i = 0; i < count; ++i) {
                        data[i] = buffer[kLastReportByte_ea88b0 - i];
                    }
                    if (gCustomFreeFn) {
                        gCustomFreeFn(buffer);
                    } else {
                        free(buffer);
                    }
                    HidD_FreePreparsedData(preparsed);
                } else {
                    if (gCustomFreeFn) {
                        gCustomFreeFn(buffer);
                    } else {
                        free(buffer);
                    }
                    // NOTE: original asks for the error code and does nothing with it; guess: a log line of other builds used it.
                    GetLastError();
                    HidD_FreePreparsedData(preparsed);
                    return reportFailed_ea88b0;
                }
            } else {
                HidD_FreePreparsedData(preparsed);
                return insufficientMemory_ea88b0;
            }
        } else {
            HidD_FreePreparsedData(preparsed);
            return lengthExceeded_ea88b0;
        }
    }
    return reportOk_ea88b0;
}
