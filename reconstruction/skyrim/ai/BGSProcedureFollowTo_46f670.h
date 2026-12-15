// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureFollowTo, BGSProcedureFollowTo::Function46f670, BGSProcedureFollowTo::Slot00 to BGSProcedureFollowTo::Slot09, ProcedureContext, ProcedureContext::unk00, ProcedureContext::state, ProcedureState, ProcedureState::unk00, ProcedureState::target, a_context, state: GUESS(low)
// BSPointerHandle, BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::nativeHandle, BSPointerHandle::IsValid, BSHandleRefObject::unk00, BSHandleRefObject::handleRefCount, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, index, slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSHandleRefObject
{
    std::uint8_t  unk00[0x8];
    std::uint32_t handleRefCount;  // 08
};

struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];

struct BSPointerHandle
{
    // Returns whether the table entry at the handle's index has bit 26 set, the same bits 20-25 as the handle, and an object whose stored index matches.
    bool IsValid() const
    {
        const std::uint32_t index = nativeHandle & 0xfffffu;
        const HandleEntry&  slot = g_handleTable[index];
        if ((slot.flags & (1u << 26)) == 0 || ((slot.flags ^ nativeHandle) & 0x3f00000u) != 0) {
            return false;
        }
        return (slot.ptr->handleRefCount >> 11) == index;
    }

    std::uint32_t nativeHandle;  // 00
};

struct ProcedureState
{
    std::uint64_t   unk00;   // 00
    BSPointerHandle target;  // 08
};

struct ProcedureContext
{
    std::uint64_t   unk00;  // 00
    ProcedureState* state;  // 08
};
static_assert(0x08 == offsetof(ProcedureContext, state), "the state pointer sits at 08");

class BGSProcedureFollowTo
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09(ProcedureContext* a_context);  // 09

    // Returns the handle of the procedure's target, refreshing it with slot 9 first when it no longer names a live object.
    BSPointerHandle Function46f670(ProcedureContext* a_context);
};
