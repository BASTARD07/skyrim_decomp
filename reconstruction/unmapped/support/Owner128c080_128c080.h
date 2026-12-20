// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x128bf80 (unmapped/support/Owner128bf80_128bf80): source copied, the class name replaced.
// Owner128c080, Function128c080, Check1258690, Check12584b0, a_quiet, a_text, a_channel: GUESS(low) STANDIN; only what the code uses is declared
// Obj12586a0, Obj12586e0, gLogChannel_20d5024, Text_1acd380, g_logConsole3351380, LogLevels20d4ff0, LogLevels20d4ff0::Of: GUESS(low) STANDIN; declared in the included headers
#pragma once
#include <cstdint>

#include "../wrappers/GuardedLogEmitters1.h"
#include "LogLevels20d4ff0.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"

// Called but not reconstructed here (0x1258690): tests a channel number.
bool Check1258690(std::uint32_t a_channel);

// Called but not reconstructed here (0x12584b0): tests a channel number. The matched unit for this address declares a member with no argument; this call passes the channel.
bool Check12584b0(std::uint32_t a_channel);

class Owner128c080
{
public:
    // Unless told to stay quiet, or channel 3 is already handled, passes the warning text to each of two reporting functions when its own condition holds.
    void Function128c080(bool a_quiet, const char* a_text);
};
