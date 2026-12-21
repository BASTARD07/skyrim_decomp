// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// WaitSaveVisitor, WaitEntry, WaitSaveStorage, WaitSaveLog, FormatWaitDiagnostic: GUESS(low); g_waitOffsetWarning and their declarations
#pragma once


#include "SkyrimVMGlobals.h"
#include <cstddef>
#include <cstdint>

// The file's class: kept only so the file name matches a declared class. The code below
// belongs to a helper whose owner is not established.
class SkyrimVM
{
};

class WaitSaveStorage
{
public:
    int WriteOffset(std::int32_t a_offset);
    int WriteStackID(std::uint32_t a_stackID);
};

class WaitSaveLog
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Post(const char* a_text, int a_severity);
};

struct WaitEntry
{
    std::uint32_t deadline;  // 00
    std::uint32_t stackID;   // 04
};

class WaitSaveVisitor
{
public:
    std::uint32_t WriteWait(const WaitEntry& a_entry);

    std::uint8_t ok;                      // 00
    WaitSaveStorage* storage;     // 08
    std::uint32_t currentTime;    // 10
    std::uint32_t maximumOffset;  // 14
    WaitSaveLog* log;             // 18
};

int FormatWaitDiagnostic(char* a_buffer, std::size_t a_size, const char* a_format, ...);
