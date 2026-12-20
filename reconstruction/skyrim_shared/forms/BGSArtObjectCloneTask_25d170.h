// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// BGSArtObjectCloneTask, CloneTaskPrimary, CloneTaskSecondary, SubObject58, CloneTaskRefObject, CloneTaskSmartPtr: GUESS(low); stand-in shapes read from the listing offsets, not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class CloneTaskPrimary
{
public:
    virtual ~CloneTaskPrimary();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(CloneTaskPrimary) == 0x38, "CloneTaskPrimary size");

class CloneTaskSecondary
{
public:
    virtual ~CloneTaskSecondary();
};
static_assert(sizeof(CloneTaskSecondary) == 0x08, "CloneTaskSecondary size");

class SubObject58
{
public:
    ~SubObject58();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(SubObject58) == 0x20, "SubObject58 size");

class CloneTaskRefObject
{
public:
    virtual ~CloneTaskRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // thread-safe reference count decrement with release
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;
};
static_assert(offsetof(CloneTaskRefObject, refCount) == 0x08, "refCount offset");

class CloneTaskSmartPtr
{
public:
    ~CloneTaskSmartPtr()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    CloneTaskRefObject* ptr;
};

class BGSArtObjectCloneTask : public CloneTaskPrimary, public CloneTaskSecondary
{
public:
    virtual ~BGSArtObjectCloneTask();

    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    SubObject58 subObject58;
    void* sourceObject;
    CloneTaskSmartPtr cloned;
    std::uint64_t unk88;  // 88
};
static_assert(offsetof(BGSArtObjectCloneTask, subObject58) == 0x58, "subObject58 offset");
static_assert(offsetof(BGSArtObjectCloneTask, sourceObject) == 0x78, "sourceObject offset");
static_assert(offsetof(BGSArtObjectCloneTask, cloned) == 0x80, "cloned offset");
static_assert(sizeof(BGSArtObjectCloneTask) == 0x90, "BGSArtObjectCloneTask size");
