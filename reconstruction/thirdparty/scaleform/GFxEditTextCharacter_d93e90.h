// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the binding table follows ResourceBinding_d80f00.h of this repository; no SDK source was opened, but the starting structure was partly guided by recollection of how the library's own version is built, then checked and corrected against the listing: the overall flow (return by value, index case against direct case, null otherwise), the pairing of a resource with its binding table and the pointer-or-index reference
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResource, GFxResource::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxResource::AddRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, ResourceBinding::GetResource, ResourceReference, ResourceReference::ReferenceType, ResourceReference::kPointer, ResourceReference::kIndex, ResourceHandle, ResourceBinding, ReportBadIndex, GetResourceData, ResourcePtr, ResourcePtr::object, newObject, type, bindIndex, resource, binding, count, entries, valid, reference, index, out, data, source, unk00, unk0C, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxResource
{
public:
    void AddRef();   // external
    void Release();  // external
};

class ResourceBinding;

// Names a resource either directly or by its place in a binding table.
struct ResourceReference
{
    enum ReferenceType : std::int32_t
    {
        kPointer = 0,
        kIndex = 1
    };

    ReferenceType type;  // 00
    union             // 08
    {
        GFxResource* resource;
        std::uint32_t bindIndex;
    };
};
static_assert(sizeof(ResourceReference) == 0x10, "ResourceReference size");

// Counted pointer to a resource.
class ResourcePtr
{
public:
    // Starts empty.
    ResourcePtr() : object(nullptr) {}
    // Shares the source's resource; declared only, since no copy is made here.
    ResourcePtr(const ResourcePtr& source);
    // Gives the reference up.
    ~ResourcePtr()
    {
        if (object) {
            object->Release();
        }
    }
    // Shares another resource.
    ResourcePtr& operator=(GFxResource* newObject)
    {
        if (newObject) {
            newObject->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = newObject;
        return *this;
    }
    // Shares the source's resource.
    ResourcePtr& operator=(const ResourcePtr& source)
    {
        if (source.object) {
            source.object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = source.object;
        return *this;
    }

    GFxResource* object;  // 00
};

// A counted resource and the binding table it came from.
struct ResourceHandle
{
    // Starts with no resource and no table.
    ResourceHandle() : binding(nullptr) {}

    ResourcePtr resource;      // 00
    ResourceBinding* binding;  // 08
};
static_assert(sizeof(ResourceHandle) == 0x10, "ResourceHandle size");

class ResourceBinding
{
public:
    // Resolves a reference to a resource and the table it came from.
    ResourceHandle GetResource(const ResourceReference& reference);  // compared: 0xd93e90

    // Copies the table entry at index into out.
    void GetResourceData(ResourceHandle* out, std::uint32_t index)
    {
        if (valid && index < count) {
            *out = entries[index];
        } else {
            ReportBadIndex(out, index);
        }
    }

    void ReportBadIndex(ResourceHandle* out, std::uint32_t index);  // external

    std::uint8_t unk00[0x8];  // 00
    // volatile: guess, taken from ResourceBinding_d80f00.h, which treats this field as shared between threads.
    volatile std::uint32_t count;  // 08
    std::uint8_t unk0C[0x4];       // 0C
    // volatile: guess, taken from ResourceBinding_d80f00.h, which treats this field as shared between threads.
    ResourceHandle* volatile entries;  // 10
    std::uint8_t unk18[0x28];            // 18
    // volatile: guess, taken from ResourceBinding_d80f00.h, which treats this field as shared between threads.
    volatile bool valid;  // 40
};
static_assert(offsetof(ResourceBinding, entries) == 0x10, "ResourceBinding::entries offset");
static_assert(offsetof(ResourceBinding, valid) == 0x40, "ResourceBinding::valid offset");

// The file's class; the function works on a resource binding table instead.
class GFxEditTextCharacter
{
};
