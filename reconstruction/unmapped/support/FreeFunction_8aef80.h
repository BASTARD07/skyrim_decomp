// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// ReferenceList_8aef80, Reference_8aef80, Output_8aef80, GetBoundRadius_685900: GUESS(low) STANDIN
// CollectLargeReferences_8aef80, radiusLimit_8aef80, source, output, handles, unk00: GUESS(low)
// object, other, handle, current, reference, limit, index, Append_8aef80, Store_8aef80, array, allocator, slot, Acquire: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "List6b7650.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/forms/TESForm.h"

// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle, ReferencePointer: GUESS(low) STANDIN
class TESObjectREFR : public TESForm, public BSHandleRefObject {};
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferencePointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

using Output_8aef80 = List6b7650<TESObjectREFR*, SmallStorage6b7650<0x400>>;
static_assert(offsetof(Output_8aef80, iSize) == 0x408, "size offset");

extern const float radiusLimit_8aef80;  // external: 0x20a29b0
float GetBoundRadius_685900(TESObjectREFR* object);  // external: 0x685900

struct Reference_8aef80
{
    Reference_8aef80(const Reference_8aef80& other)
    {
        auto current = other.object;
        if (current) {
            current->IncRefCount();
        }
        object = current;
    }

    // Sets the member and then stores what Acquire returns, the two steps of the engine's counted pointer.
    explicit Reference_8aef80(const ReferencePointer& source) : object(source.get())
    {
        object = Acquire(source);
    }

    static TESObjectREFR* Acquire(const ReferencePointer& source)
    {
        if (source) {
            source->IncRefCount();
        }
        return source.get();
    }

    ~Reference_8aef80()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    TESObjectREFR* object;
};
static_assert(offsetof(Reference_8aef80, object) == 0x00, "object offset");
static_assert(sizeof(Reference_8aef80) == 8, "reference size");

struct ReferenceList_8aef80
{
    std::uint8_t unk00[0x30];
    List6b7650<ObjectRefHandle, BSTArrayHeapAllocator> handles;
};
static_assert(offsetof(ReferenceList_8aef80, handles) == 0x30, "handles offset");
static_assert(offsetof(ReferenceList_8aef80, handles) + offsetof(BSTArrayBase, iSize) + sizeof(BSTArrayHeapAllocator) == 0x40, "count offset");

inline void Store_8aef80(Output_8aef80& array, std::uint32_t index, Reference_8aef80 reference)
{
    array[index] = reference.object;
}

inline void Append_8aef80(Output_8aef80& array, Reference_8aef80 reference)
{
    std::uint32_t slot;
    {
        BSTArrayAllocatorFunctor<SmallStorage6b7650<0x400>> allocator(&array);
        slot = array.AddUninitialized(allocator, array.QAllocSize(), sizeof(TESObjectREFR*));
    }
    if (slot != 0xFFFFFFFF) {
        Store_8aef80(array, slot, reference);
    }
}

void CollectLargeReferences_8aef80(ReferenceList_8aef80& source, Output_8aef80& output);  // compared: 0x8aef80
