// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateRefHandle, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// papyrus::Actor::SetForcedLandingMarker, ObjectRefHandle, TESObjectREFR::MakeHandle, kNullRefHandle, refCount, VM, Actor: GUESS(low)
// native, ExtraDataList, TESObjectREFR, unk08, unk2C, a_native, a_rhs, a_handle, a_changeFlags, a_ref, a_vm, a_stackId, a_self, a_marker, a_out: GUESS(low)
// made, StoreForcedLandingMarker, a_owner, a_list, handle: GUESS(low)
// TESObjectREFR::AddChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

// A reference handle: an index into the handle table plus an age.
class ObjectRefHandle
{
public:
    ObjectRefHandle() = default;
    ObjectRefHandle(std::uint32_t a_native) : native(a_native) {}
    ObjectRefHandle(const ObjectRefHandle& a_rhs) : native(a_rhs.native) {}

    // 00
    std::uint32_t native;
};

// The handle value that names no reference.
extern std::uint32_t kNullRefHandle;

// Fills the handle for the reference, making one when it has none yet.
void CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);

class ExtraDataList
{
public:
    // Stores the reference the actor is forced to land on.
    void SetForcedLandingMarker(ObjectRefHandle a_handle);
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual bool AddChange(std::uint32_t a_changeFlags);

    // Makes the handle for a reference that has none yet.
    static ObjectRefHandle MakeHandle(TESObjectREFR* a_ref)
    {
        ObjectRefHandle made;
        CreateRefHandle(made, a_ref);
        return made;
    }

    // 08
    std::uint8_t  unk08[0x20];
    // 28
    std::uint32_t refCount;
    // 2C
    std::uint8_t  unk2C[0x44];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "ref count offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");

// Stores the marker in the list and reports the change to its owner; without a list nothing is done. A reference that
// is already released counts as no marker.
inline void StoreForcedLandingMarker(TESObjectREFR* a_owner, ExtraDataList* a_list, TESObjectREFR* a_marker)
{
    if (a_list) {
        ObjectRefHandle handle = (a_marker && (a_marker->refCount & 0x3FF) == 0)
                               ? ObjectRefHandle(kNullRefHandle)
                               : TESObjectREFR::MakeHandle(a_marker);
        a_list->SetForcedLandingMarker(handle);
        a_owner->AddChange(0x80000000);
    }
}

class Actor : public TESObjectREFR
{
};

class VM;

namespace papyrus
{
    class Actor
    {
    public:
        static void SetForcedLandingMarker(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, TESObjectREFR* a_marker);
    };
}
