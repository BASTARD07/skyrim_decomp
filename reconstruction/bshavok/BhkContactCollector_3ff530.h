// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; run-time type names; the public Fallout 3 sibling decompilation through the origin check only; community declarations and symbol names of sibling builds through the included headers).
// Code origin: adapted from matched repository exemplar 0x105dbf0 (reconstruction/bshavok/BhkContactCollector_105dbf0.cpp); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2_2.cpp:1707 resembles hkpAllCdPointCollector::hkpAllCdPointCollector (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2_2.cpp:1708 resembles hkpAllCdPointCollector::Reset (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// hkpAllCdPointCollector: EXE_RTTI
// AddCdPoint, Reset, hits, earlyOutDistance, hkpCdPoint, hkpCollidable, contact, position, separatingNormal, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB: CRASHLOGGER_PDB(59818@2026.10.24)
// Contact_3ff530, RootContact_3ff530, InplaceArray_3ff530, hkpCdPointCollector_3ff530: CRASHLOGGER_PDB(59818@2026.10.24); views of hkContactPoint, hkpRootCdPoint, hkInplaceArray and hkpCdPointCollector
// kMaxDistance, storage: GUESS(low)
// BhkContactCollector_3ff530, Create, a_size, a_id, collector, phantom: GUESS(low)
// Adapted bodies: BhkContactCollector_3ff530::BhkContactCollector_3ff530 from matched repository exemplar 0x105dbf0 (reconstruction/bshavok/BhkContactCollector_105dbf0.cpp).
#pragma once
#include "../bscore/AutoMemContext.h"
#include "../gamebryo/nimain/NiPointer.h"
#include "hkArray.h"
#include "hkVector4.h"
#include <cstddef>
#include <cstdint>

struct hkpCdPoint;

struct hkpCollidable;

struct Contact_3ff530
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};

// One contact between two root bodies.
struct RootContact_3ff530
{
    Contact_3ff530      contact;          // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38
};

static_assert(sizeof(RootContact_3ff530) == 0x40, "RootContact_3ff530 size");

// Room for some elements in the array itself; the flag in the capacity says that this storage is not given back.
template <class T, int kCount>
struct InplaceArray_3ff530 : hkArray<T>
{
    InplaceArray_3ff530() : hkArray<T>(storage, 0, hkArray<T>::kDontDeallocate | kCount) {}

    T storage[kCount];  // 10
};

class hkpCdPointCollector_3ff530
{
public:
    virtual ~hkpCdPointCollector_3ff530() {}                // 00
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;  // 01
    // Forgets the distance to stop at.
    virtual void Reset() { earlyOutDistance = kMaxDistance; }  // 02, compared in unmapped/support/Obj3fff10.cpp

    static constexpr float kMaxDistance = 3.40282e+38f;

    float earlyOutDistance;  // 08
};

// A collector that keeps its contacts in an array. The merged hkpAllCdPointCollector_3ffbe0.h has the same class without a
// constructor.
class hkpAllCdPointCollector : public hkpCdPointCollector_3ff530
{
public:
    // Starts in the state Reset leaves.
    hkpAllCdPointCollector() { hkpAllCdPointCollector::Reset(); }
    ~hkpAllCdPointCollector() override;                   // 00, callee at 0x3ffbe0
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01, body at 0xb3a140

    // Drops the contacts and the distance to stop at.
    void Reset() override  // 02, compared in unmapped/support/Obj3fff00.cpp
    {
        hits._size = 0;
        hkpCdPointCollector_3ff530::Reset();
    }

    InplaceArray_3ff530<RootContact_3ff530, 8> hits;  // 10
};

static_assert(sizeof(hkpAllCdPointCollector) == 0x220, "hkpAllCdPointCollector size");

// A phantom of the engine and the collector of the contacts it reports. The merged units name the same object Pool_105e1d0
// (unmapped/support/FreeFunction_105e1d0.h) and Obj105df90 (bshavok/Obj105df90.h).
class BhkContactCollector_3ff530
{
public:
    BhkContactCollector_3ff530(float a_size, std::uint32_t a_id);  // compared: 0x3ff530
    ~BhkContactCollector_3ff530();

    void Create(float a_size, std::uint32_t a_id);  // callee at 0x105e320

    hkpAllCdPointCollector collector;  // 000
    NiPointer<NiRefObject> phantom;    // 220
};

static_assert(offsetof(BhkContactCollector_3ff530, phantom) == 0x220, "BhkContactCollector_3ff530 phantom offset");

static_assert(sizeof(BhkContactCollector_3ff530) == 0x230, "BhkContactCollector_3ff530 size");
