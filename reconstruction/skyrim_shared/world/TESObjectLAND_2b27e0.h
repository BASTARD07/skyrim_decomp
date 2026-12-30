// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// TESObjectLAND, TESObjectLAND::Function2b27e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    NiPoint3(const NiPoint3& other) : x(other.x), y(other.y), z(other.z) {}

    float x;
    float y;
    float z;
};

class NiBound
{
public:
    NiBound(const NiBound& other) : center(other.center), radius(other.radius)
    {
        *reinterpret_cast<volatile std::uint32_t*>(&radius) = *reinterpret_cast<const volatile std::uint32_t*>(&other.radius);
    }

    static bool TestIntersect(float time, const NiBound& firstBound, const NiPoint3& firstVelocity, const NiBound& secondBound,
        const NiPoint3& secondVelocity);

    NiPoint3 center;
    float    radius;
};
static_assert(0x10 == sizeof(NiBound), "a bounding sphere");

extern const NiPoint3 g_zeroPoint331c458;

class NiAVObject
{
public:
    void*        vtable;
    std::uint8_t unk008[0xDC];
    NiBound      worldBound;
    std::uint8_t unk0F4[0x1C];
};
static_assert(0xE4 == offsetof(NiAVObject, worldBound), "the world bound");
static_assert(0x110 == sizeof(NiAVObject), "the scene object base");

struct NiTObjectArray
{
    void*         vtable;
    NiAVObject**  _data;
    std::uint16_t _capacity;
    std::uint16_t _freeIdx;
    std::uint16_t _size;
    std::uint16_t _growthSize;
};
static_assert(0x18 == sizeof(NiTObjectArray), "a node's child array");

class NiNode : public NiAVObject
{
public:
    NiTObjectArray children;
};
static_assert(0x118 == offsetof(NiNode, children) + offsetof(NiTObjectArray, _data), "the child list");

class TESObjectCELL;
class QueuedFile;

class TESForm
{
public:
    void*        vtable;
    std::uint8_t unk08[0x18];
};
static_assert(0x20 == sizeof(TESForm), "the form base");

class TESChildCell
{
public:
    void* vtable;
};

struct OBJ_LAND
{
    std::uint8_t flags;
    std::uint8_t unk01[0x3];
};

using GeometryVisitor = void (*)(NiAVObject* geometry, void* context);

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    static constexpr std::uint8_t kDataLoaded = 1 << 3;

    struct LoadedLandData
    {
        NiNode* mesh[4];
    };

    void Function2b27e0(const NiBound& bound, GeometryVisitor visitor, void* context);

    bool IsDataLoaded() const { return (data.flags & kDataLoaded) != 0; }

    OBJ_LAND        data;
    TESObjectCELL*  parentCell;
    QueuedFile*     queuedTextures;
    LoadedLandData* loadedData;
};
static_assert(0x40 == offsetof(TESObjectLAND, loadedData), "the loaded land data");
static_assert(0x48 == sizeof(TESObjectLAND), "the land form");
