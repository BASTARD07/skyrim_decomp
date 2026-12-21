// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in header
// SPDX-License-Identifier: CC0-1.0
// 0xd2b860 Functiond2b860
// Adapted bodies: none
#include "FreeFunction_d2b860.h"

static constexpr std::uint32_t kLogLevel = 0x10;

// Forwards a formatted message to the log sink returned by host virtual slot 0x2A at level 0x10.
void Functiond2b860(LogOwnerd2b860* owner, const char* format, ...)
{
    std::va_list args;
    va_start(args, format);
    LogSinkd2b860* sink = owner->host->GetSink();
    if (sink) {
        sink->LogV(kLogLevel, format, args);
    }
    va_end(args);
}
