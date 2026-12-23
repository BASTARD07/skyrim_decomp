// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the binding table follows ResourceBinding_d80f00.h of this repository; no SDK source was opened, though some guessed names and shapes follow general familiarity with the library
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResource, GFxResource::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxResource::AddRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxEditTextCharacter, GFxEditTextCharacter::Functiond93e90, ResourceHandle, ResourceHandle::kPointer, ResourceHandle::kIndex, ResourceBindData, ResourceBinding, ReportBadIndex, GetResourceData, ResourcePtr, ResourcePtr::object, newObject, type, bindIndex, resource, binding, count, entries, valid, handle, index, out, data, source, unk00, unk0C, unk18: GUESS(low)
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
struct ResourceHandle
{
    enum HandleType : std::int32_t
    {
        kPointer = 0,
        kIndex = 1
    };

    HandleType type;  // 00
    union             // 08
    {
        GFxResource* resource;
        std::uint32_t bindIndex;
    };
};
static_assert(sizeof(ResourceHandle) == 0x10, "ResourceHandle size");

// Counted pointer to a resource.
class ResourcePtr
{
public:
    ResourcePtr() : object(nullptr) {}
    ~ResourcePtr()
    {
        if (object) {
            object->Release();
        }
    }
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
struct ResourceBindData
{
    ResourceBindData() : binding(nullptr) {}

    ResourcePtr resource;      // 00
    ResourceBinding* binding;  // 08
};
static_assert(sizeof(ResourceBindData) == 0x10, "ResourceBindData size");

class ResourceBinding
{
public:
    // Copies the table entry at index into out.
    void GetResourceData(ResourceBindData* out, std::uint32_t index)
    {
        if (valid && index < count) {
            *out = entries[index];
        } else {
            ReportBadIndex(out, index);
        }
    }

    void ReportBadIndex(ResourceBindData* out, std::uint32_t index);  // external

    std::uint8_t unk00[0x8];  // 00
    // volatile: Scaleform atomic field shared across loading/worker threads, as in ResourceBinding_d80f00.h.
    volatile std::uint32_t count;  // 08
    std::uint8_t unk0C[0x4];       // 0C
    // volatile: Scaleform atomic field shared across loading/worker threads, as in ResourceBinding_d80f00.h.
    ResourceBindData* volatile entries;  // 10
    std::uint8_t unk18[0x28];            // 18
    // volatile: Scaleform atomic field shared across loading/worker threads, as in ResourceBinding_d80f00.h.
    volatile bool valid;  // 40
};
static_assert(offsetof(ResourceBinding, entries) == 0x10, "ResourceBinding::entries offset");
static_assert(offsetof(ResourceBinding, valid) == 0x40, "ResourceBinding::valid offset");

// The file's class; the object the function works on is a resource binding table.
class GFxEditTextCharacter : public ResourceBinding
{
public:
    ResourceBindData Functiond93e90(const ResourceHandle& handle);  // compared: 0xd93e90
};
