// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Functione0ebb0, LoggerE0ebb0, LoggerHolderE0ebb0, OwnerE0ebb0, BaseE0ebb0, PadBaseE0ebb0: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

class LoggerE0ebb0
{
public:
    virtual void Unk_00();
    virtual void LogV(std::int32_t level, const char* fmt, std::va_list args);  // 08
};

struct LoggerHolderE0ebb0
{
    std::uint8_t unk00[0x18];  // 00
    LoggerE0ebb0* logger;      // 18
};
static_assert(offsetof(LoggerHolderE0ebb0, logger) == 0x18, "LoggerHolderE0ebb0::logger offset");

struct PadBaseE0ebb0
{
    std::uint8_t unk00[0x18];    // 00
    LoggerHolderE0ebb0* holder;  // 18
};

struct BaseE0ebb0
{
    std::uint64_t unk00;  // 00
};

struct OwnerE0ebb0 : public PadBaseE0ebb0, public BaseE0ebb0
{
};
static_assert(offsetof(OwnerE0ebb0, holder) == 0x18, "OwnerE0ebb0::holder offset");

void Functione0ebb0(BaseE0ebb0* self, const char* fmt, ...);  // compared: 0xe0ebb0
