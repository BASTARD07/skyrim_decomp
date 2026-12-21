// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// UpdateLogVisitor, ScheduledUpdate, UpdateLog, UpdateHandlePolicy, HandleName: GUESS(low); FormatSchedule and their declarations
#pragma once


#include "SkyrimVMGlobals.h"
#include <cstddef>
#include <cstdint>

// The file's class: kept only so the file name matches a declared class. The code below
// belongs to a helper whose owner is not established.
class SkyrimVM
{
};

struct ScheduledUpdate
{
    char unk00[0xC];              // 00
    std::uint32_t interval;      // 0C
    std::uint64_t handle;        // 10
};

struct HandleName
{
    const char* text{};          // 00
    ~HandleName();
};

class UpdateLog
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Post(const char* a_text, int a_level);
};

class UpdateHandlePolicy
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Describe(std::uint64_t a_handle, HandleName& a_name);
};

class UpdateLogVisitor
{
public:
    std::uint32_t LogSchedule(ScheduledUpdate* const& a_update);

    UpdateLog* log;               // 00
    bool gameTime;                // 08
    UpdateHandlePolicy* handles;  // 10
};

int FormatSchedule(char* a_buffer, std::size_t a_size, const char* a_format, ...);
