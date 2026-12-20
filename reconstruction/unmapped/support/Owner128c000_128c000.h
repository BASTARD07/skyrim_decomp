// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x128bf80 (unmapped/support/Owner128bf80_128bf80): source copied, the class name replaced.
// Owner128c000, Function128c000, Check1258690, Check12584b0, a_quiet, a_text, a_channel, a_number: GUESS(low) STANDIN; only what the code uses is declared
// Obj12586a0, Obj12586e0, gLogChannel_20d5024, Text_1acd380, g_logConsole3351380, LogLevels20d4ff0, LogLevels20d4ff0::Of: GUESS(low) STANDIN; declared in the included headers
#pragma once
#include <cstdint>

#include "../wrappers/GuardedLogEmitters1.h"
#include "LogLevels20d4ff0.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"

// Called but not reconstructed here (0x1258690): tests a channel number.
bool Check1258690(std::uint32_t a_channel);

// Called but not reconstructed here (0x12584b0): passes its argument and the log channel on to the function at 0x128c1a0
// and gives back that function's result. The matched unit Obj12584b0 declares the function as a member without parameters
// or result, which gives the same code for it; the call here passes a number and tests the result, so it has both here.
bool Check12584b0(std::uint32_t a_number);

class Owner128c000
{
public:
    // Unless a_quiet is set or Check1258690(3) holds, passes 3, a fixed text and the given text to each of two functions,
    // to each only when its own condition holds.
    void Function128c000(bool a_quiet, const char* a_text);
};
