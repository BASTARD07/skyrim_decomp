// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through skyrim/interface/CallbackProcessor.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemoveCallbackVisitor, RemoveCallbackVisitor::Process: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because Process has no parameters in the merged thirdparty/scaleform/FxDelegate_117a990.h, and the table has no entries there
// CallbackProcessor, Process, Callback, MethodName, descriptor, a_methodName: from skyrim/interface/CallbackProcessor.h, labelled there
// CallbackSet117ae60, CallbackTable117ae60, CallbackSlot117ae60, CallbackNode117ae60, GetSlot, Clear, kEmpty, kEndOfChain, next, hash, node, name, table, entryCount, sizeMask: from unmapped/support/CallbackSet117ae60_117ae60.h, labelled there
// GString117b440, BernsteinHashFunction: from unmapped/support/AddCallbackVisitor.h, labelled there
// RemoveCallbackVisitor::hash: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetText117b510, RemoveCallback117b510, kTextFlagMask, kTextOffset, a_handle, a_set, a_name, text, nameHash, start, index, previous, slot, following: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "../../skyrim/interface/CallbackProcessor.h"
#include "AddCallbackVisitor.h"
#include "CallbackSet117ae60_117ae60.h"

// Returns the text of a shared string. The two low bits of the handle are flags, the text follows a header.
inline const char* GetText117b510(std::uintptr_t a_handle)
{
    constexpr std::uintptr_t kTextFlagMask = 3;
    constexpr std::uintptr_t kTextOffset = 0xC;
    return reinterpret_cast<const char*>((a_handle & ~kTextFlagMask) + kTextOffset);
}

// Takes the callback of that name out of the set, if there is one.
inline void RemoveCallback117b510(CallbackSet117ae60& a_set, const MethodName& a_name)
{
    if (!a_set.table) {
        return;
    }
    const char* const    text = GetText117b510(a_name.descriptor);
    const std::size_t    nameHash = GString117b440::BernsteinHashFunction(text, std::strlen(text), 0x1505);
    std::ptrdiff_t       index = nameHash & a_set.table->sizeMask;
    CallbackSlot117ae60* slot = &a_set.GetSlot(index);
    if (slot->next == CallbackSlot117ae60::kEmpty || slot->hash != static_cast<std::size_t>(index)) {
        return;
    }

    const std::ptrdiff_t start = index;
    std::ptrdiff_t       previous = -1;
    while (slot->hash != static_cast<std::size_t>(start) ||
           std::strcmp(GetText117b510(slot->node.name.handle), GetText117b510(a_name.descriptor)) != 0) {
        previous = index;
        index = slot->next;
        if (index == CallbackSlot117ae60::kEndOfChain) {
            return;
        }
        slot = &a_set.GetSlot(index);
    }

    if (start == index) {
        // The first slot of a chain stays in use: the next one moves into it.
        if (slot->next != CallbackSlot117ae60::kEndOfChain) {
            CallbackSlot117ae60* const following = &a_set.GetSlot(slot->next);
            slot->Clear();
            new (slot) CallbackSlot117ae60(*following);
            slot = following;
        }
    } else {
        a_set.GetSlot(previous).next = slot->next;
    }
    slot->Clear();
    --a_set.table->entryCount;
}

// Takes the callbacks that a handler names out of the table of a delegate.
class RemoveCallbackVisitor : public CallbackProcessor
{
public:
    ~RemoveCallbackVisitor() override;                                // 00
    void Process(const MethodName& a_methodName, Callback) override;  // 01, compared: 0x117b510

    CallbackSet117ae60* hash;  // 08
};
static_assert(offsetof(RemoveCallbackVisitor, hash) == 0x08, "RemoveCallbackVisitor::hash offset");
static_assert(sizeof(RemoveCallbackVisitor) == 0x10, "RemoveCallbackVisitor size");
