// Source exposure: mixed (community names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetHavokWorld: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkWorld16f140, CountedPointer16f140, ExtraHavok16f140, ExtraDataList_16f140: GUESS(low) STANDIN
// object, a_other, other, unk00, world, Function17e840, a_type, extra: GUESS(low)
#pragma once

#include "gamebryo/nimain/NiPointer.h"

#include <cstdint>

class bhkWorld16f140 : public NiRefObject
{
};

// guess: the counted pointer of the engine as this function has it: the copy counts the object before it stores it.
// The merged NiPointer stores first, which gives other code here.
template <class T>
class CountedPointer16f140
{
public:
    CountedPointer16f140() :
        object(nullptr)
    {
    }
    CountedPointer16f140(const CountedPointer16f140& a_other)
    {
        T* const other = a_other.object;
        if (other) {
            other->IncRefCount();
        }
        object = other;
    }
    ~CountedPointer16f140()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    T* get() const { return object; }

    T* object;  // 00
};

class ExtraHavok16f140
{
public:
    std::uint64_t unk00[2];                      // 00
    CountedPointer16f140<bhkWorld16f140> world;  // 10
};

class ExtraDataList_16f140
{
public:
    ExtraHavok16f140* Function17e840(std::uint32_t a_type) const;
    bhkWorld16f140* GetHavokWorld() const;
};
