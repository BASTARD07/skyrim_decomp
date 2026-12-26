// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5f4170, SysUtil_5f4170, CritSection_5f4170, Queue_5f4170, Mgr_5f4170, Record_5f4170, ServiceBaseA_5f4170, ServiceBaseB_5f4170, Service_5f4170, Method_5f4170, g_service_5f4170, GetSysUtil_5f4170, NotifyError_5f4170, Callback_5f4170, InsertRecord_5f4170, EnterCriticalSection, LeaveCriticalSection: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct SysUtil_5f4170
{
    std::uint64_t unk00[35];
    std::uint32_t unk118;
    std::uint16_t unk11C;
    std::uint8_t  unk11E;
    std::uint8_t  online11F;
};
static_assert(offsetof(SysUtil_5f4170, online11F) == 0x11F, "SysUtil_5f4170::online11F");

struct CritSection_5f4170
{
    std::uint64_t unk00[5];
};
static_assert(sizeof(CritSection_5f4170) == 0x28, "CritSection_5f4170 size");

struct Queue_5f4170
{
    std::uint64_t      unk00;
    std::uint64_t      unk08;
    CritSection_5f4170 cs10;
    std::uint32_t      count38;
};
static_assert(offsetof(Queue_5f4170, cs10) == 0x10, "Queue_5f4170::cs10");
static_assert(offsetof(Queue_5f4170, count38) == 0x38, "Queue_5f4170::count38");

struct Mgr_5f4170
{
    std::uint64_t unk00;
    Queue_5f4170  queue08;
};
static_assert(offsetof(Mgr_5f4170, queue08) == 0x08, "Mgr_5f4170::queue08");

struct Record_5f4170
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint32_t arg18;
};
static_assert(offsetof(Record_5f4170, arg18) == 0x18, "Record_5f4170::arg18");

struct ServiceBaseA_5f4170
{
    std::uint64_t unk00;
};

struct ServiceBaseB_5f4170
{
    std::uint64_t unk00;
};

struct Service_5f4170 : public ServiceBaseA_5f4170, public ServiceBaseB_5f4170
{
};

using Method_5f4170 = std::int64_t (Service_5f4170::*)(std::uint32_t a_arg3, std::function<void(void*)> a_callback);

extern Service_5f4170* g_service_5f4170;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CritSection_5f4170* a_cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CritSection_5f4170* a_cs);

SysUtil_5f4170* GetSysUtil_5f4170();
void            NotifyError_5f4170(Mgr_5f4170* a_self, std::uint32_t a_id, void* a_context, std::uint32_t a_code);
void            Callback_5f4170(void* a_arg);
Record_5f4170*  InsertRecord_5f4170(std::uint32_t a_id, void* a_context, std::int64_t a_reqId, Queue_5f4170* a_queue);

std::int64_t Function5f4170(
    Mgr_5f4170*   a_self,
    std::uint32_t a_id,
    std::uint32_t a_arg3,
    Method_5f4170 a_method,
    void*         a_context);  // compared: 0x5f4170
