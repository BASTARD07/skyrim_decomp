// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling files cited for resemblance only, not opened; the pinned image listing; F4 sibling bodies named by the origin check only, not opened).
// Code origin: adapted from the project's earlier draft of 0x93e9d0 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Inventory3DManager::FitDisplayModel, from the project's earlier draft of 0x93e9d0 (drafts/sse-steam-1-7-104). The header's NiPoint3::operator- follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:32 (MIT); that body was not opened. The origin check reports NiPoint3::operator= and NiPoint3::operator- as similar to the momusdigital/f3_decomp@f5bac1b5 and momusdigital/fnv_decomp@2b07cb3e files cited in the Sibling source lines (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Inventory3DManager, Inventory3DManager::itemPosCopy, Inventory3DManager::itemScaleCopy, local, worldBound, NiObjectNET::GetExtraData, NiExtraData, x, y, z, NiMatrix3::entry, rotate, translate, scale, center, radius, time, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// Inventory3DManager::FitDisplayModel, Inventory3DManager::scaleToBound, BSInvMarker, BSInvMarker::displayScale: GUESS(low); BSInvMarker is an extra data type whose float at 0x18 scales the model (its angles are read at 0x93e720)
// g_invMarkerName332fe68, g_boundTargetRadius20bae98, g_unitScale1b5be28, g_maxAspectRatio1b5be34, g_displayWidth20d02b8, g_displayHeight20d02d0, g_zeroPoint331c458: GUESS(low)
// unk00, unk08, unk20, unk30, unk7C: GUESS(low); unrecovered storage
// NiPointer, NiAVObject, NiObjectNET, NiPoint3, NiMatrix3, NiTransform, NiBound, NiUpdateData, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); gamebryo/nimain/NiAVObject.h declares them, but its NiPoint3 has neither the written copy constructor nor the difference used here, and its NiAVObject lacks the members named
// T, abs, boundRadius, get, key, model, ptr, updateData: GUESS(low) STANDIN; placeholder names
// scaleData, aspect, object, offset, data, px, py, pz, other: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* data;
};

struct NiPoint3
{
    // Leaves the coordinates unset.
    NiPoint3() = default;
    // Takes the three coordinates.
    NiPoint3(float px, float py, float pz) : x(px), y(py), z(pz) {}

    // Copies the three coordinates.
    NiPoint3(const NiPoint3& other) : x(other.x), y(other.y), z(other.z) {}

    // copies the three coordinates
    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    // the component-wise difference of two points
    NiPoint3 operator-(const NiPoint3& other) const { return NiPoint3(x - other.x, y - other.y, z - other.z); }

    float x;
    float y;
    float z;
};

struct NiMatrix3
{
    float entry[3][3];
};

struct NiTransform
{
    // 00
    NiMatrix3 rotate;
    // 24
    NiPoint3 translate;
    // 30
    float scale;
};

struct NiBound
{
    // 00
    NiPoint3 center;
    // 0C
    float radius;
};

struct NiUpdateData
{
    float time;
    std::uint32_t flags;
};

class NiExtraData
{
public:
    virtual ~NiExtraData();

    // 08
    std::uint8_t unk08[0x10];
};

class BSInvMarker : public NiExtraData
{
public:
    // 18
    float displayScale;
};
static_assert(offsetof(BSInvMarker, displayScale) == 0x18, "the displayScale follows the extra data header");

class NiObjectNET
{
public:
    virtual ~NiObjectNET();

    NiExtraData* GetExtraData(const BSFixedString& key) const;  // callee: 0xeeae90

    // 08
    std::uint8_t unk08[0x40];
};

class NiAVObject : public NiObjectNET
{
public:
    void UpdateObjectUpwards(NiUpdateData& updateData);  // callee: 0xee0930

    // 48
    NiTransform local;
    // 7C
    std::uint8_t unk7C[0x68];
    // E4
    NiBound worldBound;
};
static_assert(offsetof(NiAVObject, local) == 0x48, "local transform offset");
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "world bound offset");

template <class T>
class NiPointer
{
public:
    T* operator->() const { return ptr; }
    // The object held.
    T* get() const { return ptr; }

    // 00
    T* ptr;
};

extern const BSFixedString g_invMarkerName332fe68;
extern float g_boundTargetRadius20bae98;
extern const float g_unitScale1b5be28;
extern const float g_maxAspectRatio1b5be34;
extern std::int32_t g_displayWidth20d02b8;
extern std::int32_t g_displayHeight20d02d0;
extern const NiPoint3 g_zeroPoint331c458;

class Inventory3DManager
{
public:
    void FitDisplayModel(const NiPointer<NiAVObject>& model, float boundRadius);  // compared: 0x93e9d0

    // 00
    std::uint8_t unk00[0x14];
    // 14
    NiPoint3 itemPosCopy;
    // 20
    std::uint8_t unk20[0x0C];
    // 2C
    float itemScaleCopy;
    // 30
    std::uint8_t unk30[0x131];
    // 161
    bool scaleToBound;
};
static_assert(offsetof(Inventory3DManager, itemPosCopy) == 0x14, "base position offset");
static_assert(offsetof(Inventory3DManager, itemScaleCopy) == 0x2C, "base scale offset");
static_assert(offsetof(Inventory3DManager, scaleToBound) == 0x161, "bound fit flag offset");
