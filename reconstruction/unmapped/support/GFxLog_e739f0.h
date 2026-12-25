// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxLog_e739f0: GUESS(low) STANDIN
// a_type, a_format, a_arguments, a_text, kWhatFits, buffer: GUESS(low)
// OutputDebugStringA: GUESS(high); the Windows functions that the image imports
// LogMessageVarg: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "StdioCommon.h"

#include <cstdarg>
#include <cstddef>
#include <cstdint>

class GFxLog_e739f0
{
public:
    virtual ~GFxLog_e739f0();  // 00

    void LogMessageVarg(std::uint32_t a_type, const char* a_format, std::va_list a_arguments);
};

extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char* a_text);
