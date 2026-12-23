// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12fed60, Queue_12fed60, SubObj_12fed60, WorkArea_12fed60, Client_12fed60, gLogChannel_12fed60, kLogMsg_12fed60, LogCheck_12fed60, LogEnabled_12fed60, LogLevel_12fed60, LogEmitA_12fed60, LogExtra_12fed60, LogEmitB_12fed60, UpdateClient_12fed60, HasWork_12fed60, unk00, unk08, notified, unk12, pendingCount, workArea, unk761, state, unkB964, subObj, Slot00 to Slot07, VFunc04, VFunc05, VFunc08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern std::uint32_t gLogChannel_12fed60;
extern const char    kLogMsg_12fed60[];

struct Queue_12fed60
{
    virtual void          Slot00();
    virtual void          Slot01();
    virtual void          Slot02();
    virtual void          Slot03();
    virtual void          Slot04();
    virtual std::uint64_t VFunc05();
};

struct SubObj_12fed60
{
    virtual void           Slot00();
    virtual void           Slot01();
    virtual void           Slot02();
    virtual void           Slot03();
    virtual void           VFunc04();
    virtual void           Slot05();
    virtual void           Slot06();
    virtual void           Slot07();
    virtual Queue_12fed60* VFunc08();

    std::uint8_t  unk08[0x09];   // 0x08
    // volatile: required by _InterlockedExchange8 parameter type
    volatile char notified;      // 0x11
    std::uint8_t  unk12[0x26];   // 0x12
    std::uint64_t pendingCount;  // 0x38
};
static_assert(offsetof(SubObj_12fed60, notified) == 0x11, "notified offset");
static_assert(offsetof(SubObj_12fed60, pendingCount) == 0x38, "pendingCount offset");

struct WorkArea_12fed60
{
    std::uint8_t unk00;  // 0x00
};

struct Client_12fed60
{
    std::uint8_t     unk00[0x760];     // 0x0000
    WorkArea_12fed60 workArea;         // 0x0760
    std::uint8_t     unk761[0xB1FF];   // 0x0761
    std::uint32_t    state;            // 0xB960
    std::uint8_t     unkB964[0x1EC4];  // 0xB964
    SubObj_12fed60   subObj;           // 0xD828
};
static_assert(offsetof(Client_12fed60, workArea) == 0x760, "workArea offset");
static_assert(offsetof(Client_12fed60, state) == 0xB960, "state offset");
static_assert(offsetof(Client_12fed60, subObj) == 0xD828, "subObj offset");

bool LogCheck_12fed60(std::uint32_t channel, std::uint32_t level);
bool LogEnabled_12fed60();
std::int32_t LogLevel_12fed60(std::uint32_t channel);
void LogEmitA_12fed60(std::uint32_t level, const char* msg);
bool LogExtra_12fed60(std::uint32_t level, std::uint32_t channel);
void LogEmitB_12fed60(std::uint32_t level, const char* msg);
void UpdateClient_12fed60(Client_12fed60* client);
bool HasWork_12fed60(WorkArea_12fed60* workArea);

void Function12fed60(Client_12fed60* client);
