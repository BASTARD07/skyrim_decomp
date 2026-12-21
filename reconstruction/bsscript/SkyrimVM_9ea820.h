// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction; names and declaration views as labelled.
// UpdateRegistrationList, PrintIntervals, UpdateRegistration, entries, size, interval, handle, IntervalReport, log, gameTime, handles: GUESS(low)
// IntervalLog, Log, ReportHandlePolicy, FormatHandle, FixedString, text, FormatInterval, g_hoursFormat, g_secondsFormat: GUESS(low)
#pragma once


#include "SkyrimVMGlobals.h"
#include <cstddef>
#include <cstdint>

// The file's class: kept only so the file name matches a declared class. The code below
// belongs to a helper whose owner is not established.
class SkyrimVM
{
};

struct FixedString
{
    const char* text{};  // 00
    ~FixedString();
};

class IntervalLog
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Log(const char* a_text, int a_severity) = 0;  // 03
};

class ReportHandlePolicy
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void FormatHandle(std::uint64_t a_handle, FixedString& a_text) = 0;  // 0B
};

struct IntervalReport
{
    IntervalLog* log;              // 00
    bool gameTime;                 // 08
    ReportHandlePolicy* handles;   // 10
};

struct UpdateRegistration
{
    std::uint8_t unknown00[0xC];    // 00
    std::uint32_t interval;     // 0C
    std::uint64_t handle;       // 10
};

int FormatInterval(char* a_buffer, std::size_t a_size, const char* a_format, ...);

class UpdateRegistrationList
{
public:
    void PrintIntervals(const IntervalReport& a_report) const;

private:
    UpdateRegistration** entries;  // 00
    std::uint8_t unknown08[8];          // 08
    std::uint32_t size;             // 10
};
