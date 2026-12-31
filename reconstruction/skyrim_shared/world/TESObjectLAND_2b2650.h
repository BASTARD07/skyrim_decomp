// Source exposure: mixed (community headers; CrashLogger PDB layout sizes; the pinned image listing; merged units of this project; sibling sources through them).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND, TESObjectLAND::data, TESObjectLAND::parentCell, TESObjectLAND::queuedTextures, TESObjectLAND::loadedData, LoadedLandData, LoadedLandData::mesh, TESChildCell, TESObjectCELL, QueuedFile, NiAVObject, NiAVObject::worldBound, NiNode, NiNode::children, center, radius, NiTObjectArray, _data, _capacity, _freeIdx, _size, _growthSize, TESChildCell::GetSaveParentCell, OBJ_LAND, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiBound, NiBound::TestIntersect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged gamebryo/nimain/NiBound_efeca0.h
// NiBound::radiusAsInt: GUESS(low); as in the merged gamebryo/nimain/BSCompoundFrustum_ff7790.h
// Function2b2650, IsDataRead, GetGeometry, a_quad, a_geometry, GeometryVisitor, a_center, a_radius, a_visitor, a_context, a_time, a_bound0, a_velocity0, a_bound1, a_velocity1, unk00, unkF4, unk01, NiTObjectArray::vtable: GUESS(low)
// kLoading: GUESS(low); as in the merged TESObjectLAND_2a9170.h. The merged TESObjectLAND_2ad4b0.cpp sets it when the data have been read, which is what it stands for here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_2_f2.cpp:6 resembles NiBound (through the merged NiBound_efeca0.h; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../../gamebryo/nimain/NiPoint3_f23b90.h"
#include "../forms/TESForm.h"

#include <cstddef>
#include <cstdint>

// A sphere around an object. The integer view of the radius is the one of the merged BSCompoundFrustum_ff7790.h; no code here reads it.
class NiBound
{
public:
    NiBound(const NiPoint3& a_center, float a_radius) : center(a_center), radius(a_radius) {}

    // Whether two moving spheres touch within the time span.
    static bool TestIntersect(float a_time, const NiBound& a_bound0, const NiPoint3& a_velocity0, const NiBound& a_bound1,
                              const NiPoint3& a_velocity1);  // callee at 0xefee60

    NiPoint3 center;  // 00
    union             // 0C
    {
        float        radius;
        std::int32_t radiusAsInt;
    };
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

// Partial view: only the bound.
class NiAVObject
{
public:
    std::uint8_t unk00[0xE4];  // 00
    NiBound      worldBound;   // E4
    std::uint8_t unkF4[0x1C];  // F4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An engine array of objects.
class NiTObjectArray
{
public:
    void*         vtable;       // 00
    NiAVObject**  _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

class NiNode : public NiAVObject
{
public:
    NiTObjectArray children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

class TESObjectCELL;
class QueuedFile;

class TESChildCell
{
public:
    virtual ~TESChildCell();                     // 00
    virtual TESObjectCELL* GetSaveParentCell();  // 01
};

// The land record's data word. Merged units have one 32-bit word of flags here; this function reads its first byte only.
struct OBJ_LAND
{
    std::uint8_t flags;     // 0
    std::uint8_t unk01[3];  // 1
};

// Called with each land geometry that the sphere touches and the caller's context.
using GeometryVisitor = void (*)(NiAVObject* a_geometry, void* a_context);

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    // Set once the data have been read; the merged TESObjectLAND_2a9170.h calls this bit kLoading.
    static constexpr std::uint8_t kLoading = 1 << 3;

    struct LoadedLandData
    {
        NiNode* mesh[4];  // 00, the rest is not read here
    };

    // Calls the visitor with the first child of every quadrant mesh when the sphere touches both.
    void Function2b2650(const NiPoint3& a_center, float a_radius, GeometryVisitor a_visitor, void* a_context);

    // Whether the data have been read.
    bool IsDataRead() const { return (data.flags & kLoading) != 0; }

    // Hands out the first mesh of a quadrant; false while the data have not been read.
    bool GetGeometry(std::int32_t a_quad, NiAVObject*& a_geometry) const
    {
        if (!IsDataRead()) {
            return false;
        }
        a_geometry = loadedData->mesh[a_quad]->children._data[0];
        return true;
    }

    OBJ_LAND        data;            // 28
    TESObjectCELL*  parentCell;      // 30
    QueuedFile*     queuedTextures;  // 38
    LoadedLandData* loadedData;      // 40
};
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "TESObjectLAND::loadedData offset");
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
