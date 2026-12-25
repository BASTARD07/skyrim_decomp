// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxLog_e739f0: GUESS(low) STANDIN
// a_type, a_format, a_arguments, a_text, kWhatFits, buffer: GUESS(low)
// LogMessageVarg: GUESS(low); named after the members of GFxLog in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// OutputDebugStringA: GUESS(high); the Windows functions that the image imports
#pragma once

#include "StdioCommon.h"

#include <cstdarg>
#include <cstddef>
#include <cstdint>

class GFxLog_e739f0
{
public:
    virtual ~GFxLog_e739f0();  // 00

    // guess: writes a message to the output of the debugger.
    void LogMessageVarg(std::uint32_t a_type, const char* a_format, std::va_list a_arguments);
};

extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char* a_text);
