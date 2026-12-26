// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallbackCtx_13aa9c0, EventHeader_13aa9c0, Event_13aa9c0, SubObj_13aa9c0, Owner_13aa9c0, Handler_13aa9c0, CopyPayload_13aa9c0, Submit_13aa9c0, Function13aa9c0: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <utility>

struct CallbackCtx_13aa9c0
{
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;
};
static_assert(offsetof(CallbackCtx_13aa9c0, field18) == 0x18, "CallbackCtx_13aa9c0::field18");

using CleanupFn_13aa9c0 = void (*)(CallbackCtx_13aa9c0*);

// noexcept: target IP-to-state map starts state 0 at the virtual call without an entry for CopyPayload_13aa9c0.
void CopyPayload_13aa9c0(void* a_dst, const void* a_src) noexcept;  // callee: 0x12eea70

struct EventHeader_13aa9c0
{
    inline EventHeader_13aa9c0(EventHeader_13aa9c0&& a_other)
        : field00(a_other.field00),
          cleanupCtx(a_other.cleanupCtx),
          cleanupFn(a_other.cleanupFn)
    {
        a_other.cleanupCtx = nullptr;
        a_other.cleanupFn = nullptr;
    }

    std::uint64_t        field00;
    CallbackCtx_13aa9c0* cleanupCtx;
    CleanupFn_13aa9c0    cleanupFn;
};
static_assert(sizeof(EventHeader_13aa9c0) == 0x18, "EventHeader_13aa9c0 size");

struct Event_13aa9c0
{
    inline Event_13aa9c0(Event_13aa9c0&& a_other)
        : header(std::move(a_other.header)),
          result(a_other.result)
    {
        CopyPayload_13aa9c0(payload, a_other.payload);
        field448 = a_other.field448;
    }

    inline ~Event_13aa9c0()
    {
        if (header.cleanupFn != nullptr) {
            header.cleanupFn(header.cleanupCtx);
        }
    }

    EventHeader_13aa9c0 header;
    std::uint64_t       result;
    std::uint8_t        payload[0x428];
    std::uint64_t       field448;
};
static_assert(offsetof(Event_13aa9c0, result) == 0x18, "Event_13aa9c0::result");
static_assert(offsetof(Event_13aa9c0, payload) == 0x20, "Event_13aa9c0::payload");
static_assert(offsetof(Event_13aa9c0, field448) == 0x448, "Event_13aa9c0::field448");
static_assert(sizeof(Event_13aa9c0) == 0x450, "Event_13aa9c0 size");

struct SubObj_13aa9c0
{
    virtual void  VFunc00();
    virtual void  VFunc01();
    virtual void* VFunc02();

    std::uint8_t  unk08[0x88];
    std::uint64_t field90;
    std::uint64_t field98;
};
static_assert(offsetof(SubObj_13aa9c0, field90) == 0x90, "SubObj_13aa9c0::field90");
static_assert(offsetof(SubObj_13aa9c0, field98) == 0x98, "SubObj_13aa9c0::field98");

struct Owner_13aa9c0
{
    std::uint8_t      unk00[0x148];
    float             timer;
    std::uint8_t      unk14C[0x4C];
    SubObj_13aa9c0*   sub;
    std::uint8_t      unk1A0[0x28];
    std::atomic<bool> flag;
};
static_assert(offsetof(Owner_13aa9c0, timer) == 0x148, "Owner_13aa9c0::timer");
static_assert(offsetof(Owner_13aa9c0, sub) == 0x198, "Owner_13aa9c0::sub");
static_assert(offsetof(Owner_13aa9c0, flag) == 0x1C8, "Owner_13aa9c0::flag");

struct Handler_13aa9c0
{
    std::uint64_t  field00;
    Owner_13aa9c0* owner;
};
static_assert(offsetof(Handler_13aa9c0, owner) == 0x08, "Handler_13aa9c0::owner");

void Submit_13aa9c0(void* a_target, std::uint32_t a_mode, std::uint64_t a_result, const void* a_payload);  // callee: 0x14250e0

void Function13aa9c0(Handler_13aa9c0* a_handler, Event_13aa9c0* a_event);  // compared: 0x13aa9c0
