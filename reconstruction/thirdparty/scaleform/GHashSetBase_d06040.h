// Source exposure: mixed (community headers, directly and through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with stand-in key and hash types; EntryHash_d06040::operator() and ResourceKey_d06040::GetHashCode have the form of the two HashOp functions in the community headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// KeyInterface_d06040, ResourceKey_d06040, Resource_d06040, BindData_d06040, Entry_d06040, EntryHash_d06040, Table_d06040: GUESS(low) STANDIN
// KeyInterface_d06040::AddRef, KeyInterface_d06040::Release, KeyInterface_d06040::GetKeyType, KeyInterface_d06040::GetHashCode, ResourceKey_d06040::_keyInterface, ResourceKey_d06040::_keyData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; GFxResourceKey in include/RE/G/GFxResourceKey.h
// Resource_d06040::GetKey, Entry_d06040::resource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; GFxResource in include/RE/G/GFxResource.h and ResourceNode in include/RE/G/GFxResourceWeakLib.h
// ResourceKey_d06040::GetHashCode, kind, bindData, unk00, key, a_entry, a_data, a_other: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "GHashSetBase.h"

struct KeyInterface_d06040
{
    virtual ~KeyInterface_d06040();                 // 0x00
    virtual void  AddRef(void* a_data);             // 0x08
    virtual void  Release(void* a_data);            // 0x10
    virtual int   GetKeyType(void* a_data);         // 0x18
    virtual UPInt GetHashCode(void* a_data) const;  // 0x20
};

struct ResourceKey_d06040
{
    // Copies a resource key and increments its interface reference count when present.
    ResourceKey_d06040(const ResourceKey_d06040& a_other)
    {
        if (a_other._keyInterface) {
            a_other._keyInterface->AddRef(a_other._keyData);
        }
        _keyInterface = a_other._keyInterface;
        _keyData = a_other._keyData;
    }

    // Releases the interface reference held by this key.
    ~ResourceKey_d06040()
    {
        if (_keyInterface) {
            _keyInterface->Release(_keyData);
        }
    }

    // Computes the hash code through the key interface, or 0 when null.
    UPInt GetHashCode() const
    {
        return _keyInterface ? _keyInterface->GetHashCode(_keyData) : 0;
    }

    KeyInterface_d06040* _keyInterface;  // 0x00
    void*                _keyData;       // 0x08
};
static_assert(sizeof(ResourceKey_d06040) == 0x10, "ResourceKey_d06040 size");

struct Resource_d06040
{
    virtual ~Resource_d06040();               // 0x00
    virtual ResourceKey_d06040 GetKey();      // 0x08
};

struct BindData_d06040
{
    std::uint8_t       unk00[0x28];  // 0x00
    ResourceKey_d06040 key;          // 0x28
};

struct Entry_d06040
{
    std::int32_t kind;  // 0x00
    union
    {
        Resource_d06040* resource;  // 0x08
        BindData_d06040* bindData;  // 0x08
    };
};
static_assert(sizeof(Entry_d06040) == 0x10, "Entry_d06040 size");

struct EntryHash_d06040
{
    // Extracts the resource key from either a resource object or bind data and returns its hash code.
    UPInt operator()(const Entry_d06040& a_entry) const
    {
        const ResourceKey_d06040 key(a_entry.kind == 0 ? a_entry.resource->GetKey() : a_entry.bindData->key);
        return key.GetHashCode();
    }
};

using Table_d06040 = GHashSet<Entry_d06040, EntryHash_d06040, GlobalHashAllocator<0x2>>;

// The compared function is GHashSetBase::Add for this table.
extern template void Table_d06040::BaseType::Add(void*, const Entry_d06040&);  // compared: 0xd06040
