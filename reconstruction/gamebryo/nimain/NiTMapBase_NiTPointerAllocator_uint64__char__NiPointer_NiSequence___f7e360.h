// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiTMapBase_NiTPointerAllocator_uint64__char__NiPointer_NiSequence__::assign_value: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTMapBase_NiTPointerAllocator_uint64__char__NiPointer_NiSequence__, NiPointer, NiRefObject, NiSequence, MapItem: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();  // 01

    long refCount;  // 08
};

class NiSequence : public NiRefObject
{
};

// Counted pointer to a NiSequence.
class NiPointer
{
public:
    NiPointer(const NiPointer& other) :
        object(other.object)
    {
        if (object) {
            _InterlockedIncrement(&object->refCount);  // take a counted reference atomically
        }
    }

    ~NiPointer()
    {
        if (object) {
            Release(object);
        }
    }

    NiPointer& operator=(const NiPointer& other)
    {
        if (object != other.object) {
            NiSequence* const previous = object;
            NiSequence* const incoming = other.object;
            if (incoming) {
                _InterlockedIncrement(&incoming->refCount);  // take a counted reference atomically
            }
            object = incoming;
            if (previous) {
                Release(previous);
            }
        }
        return *this;
    }

    NiSequence* object;  // 00

private:
    static void Release(NiSequence* sequence)
    {
        // Drop one counted reference atomically; the last one deletes the object.
        if (_InterlockedExchangeAdd(&sequence->refCount, -1) == 1) {
            sequence->DeleteThis();
        }
    }
};

struct MapItem
{
    MapItem* next;  // 00
    std::uint64_t key;  // 08
    NiPointer value;  // 10
};

class NiTMapBase_NiTPointerAllocator_uint64__char__NiPointer_NiSequence__
{
public:
    void assign_value(MapItem* item, std::uint64_t key, NiPointer value);  // compared: 0xf7e360
};
