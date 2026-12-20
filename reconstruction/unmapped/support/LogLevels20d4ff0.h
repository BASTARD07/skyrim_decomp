// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// LogLevels20d4ff0, LogLevels20d4ff0::Of, g_logConsole3351380, g_logLevels20d4ff0, a_channel: GUESS(low) STANDIN; read by the log functions; the globals are not yet defined in this repository
#pragma once

#include <cstdint>

// Not zero while the console log is on.
extern std::uint64_t g_logConsole3351380;

// The level of each log channel.
extern std::int32_t g_logLevels20d4ff0[];

// Reads the levels of the log channels.
struct LogLevels20d4ff0
{
    // The level of a log channel.
    static std::int32_t Of(std::int32_t a_channel)
    {
        return g_logLevels20d4ff0[a_channel];
    }
};
