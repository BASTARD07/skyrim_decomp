// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14068cf70.cpp:139
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401f4e50.cpp:36
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: NiPoint3::operator- (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:53, MIT); f4g_14068cf70.cpp:139 and f4g_1401f4e50.cpp:36 give only declarations, those of the pick and of the bound
// NiPick, NiPick::pickType, NiPick::sortType, NiPick::intersectType, NiPick::coordinateType, NiPick::frontOnly, NiPick::observeAppCullFlag, NiPick::returnNormal, NiPick::returnSmoothNormal, NiPick::returnTexture, NiPick::returnColor, NiPick::root, NiPick::pickResults, NiPick::origin, PickType, PickType::FIND_ALL, PickType::FIND_FIRST, SortType, SortType::SORT, SortType::NO_SORT, NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPick::PickObjects, NiPick::Record, NiPick::Record::m_spObject, NiPick::Record::m_intersect, NiPick::Record::m_normal, NiPick::Record::m_fDistance, NiPick::Results, NiPick::Results::m_pBase, NiPick::Results::m_usMaxSize, NiPick::Results::m_usSize, NiPick::Results::m_usESize, NiPick::Results::m_usGrowBy, NiPick::Results::m_uiValidResults, kOrigin, kDir, bAppend, NiBound::m_iRadiusAsInt, TESWorldSpace::GetMaxHeightAtPoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSTerrainManager::GetChunkForPoint, TESWorldSpace::GetWorldTerrainManager: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the second as in the merged unit skyrim_shared/world/TESWorldSpace_30de30.h
// TESWorldSpace, BGSTerrainManager, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::operator-, a_x, a_y, a_z, NiBound, NiBound::center, NiBound::radius, NiUpdateData, NiUpdateData::time, NiUpdateData::flags, NiAVObject, NiAVObject::worldBound, a_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::Function9976d0, BGSTerrainChunk, BGSTerrainChunk::unk00, BGSTerrainChunk::unk08, BGSTerrainChunk::unk10, BGSTerrainChunk::unk18, a_world, a_height, a_point, a_mapChunk, a_resultCount, a_resultStep, g_unitZ20ced68, kStartHeight, kResultsGrowBy, unk10, unk4C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
extern const NiPoint3 g_unitZ20ced68;  // data at 0x20ced68, the upward direction

class NiBound
{
public:
    NiPoint3 center;  // 00
    union
    {
        float        radius;          // 0C
        std::int32_t m_iRadiusAsInt;  // 0C, the same word for quick tests
    };
};

class NiUpdateData
{
public:
    float         time;   // 00
    std::uint32_t flags;  // 04
};

// Partial view: the slots after the base class and most members are left out.
class NiAVObject : public NiRefObject
{
public:
    void UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930

    std::uint8_t unk10[0xD4];  // 10
    NiBound      worldBound;   // E4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");

enum class PickType : std::int32_t
{
    FIND_ALL = 0,
    FIND_FIRST = 1
};

enum class SortType : std::int32_t
{
    SORT = 0,
    NO_SORT = 1
};

// Finds the objects of a scene that a ray hits.
class NiPick
{
public:
    // One hit; the members after the distance are left out.
    class Record
    {
    public:
        NiPointer<NiAVObject> m_spObject;   // 00
        NiPoint3              m_intersect;  // 08
        NiPoint3              m_normal;     // 14
        float                 m_fDistance;  // 20
    };

    class Results
    {
    public:
        virtual ~Results();  // 00

        Record**      m_pBase;           // 08
        std::uint16_t m_usMaxSize;       // 10
        std::uint16_t m_usSize;          // 12
        std::uint16_t m_usESize;         // 14
        std::uint16_t m_usGrowBy;        // 16
        std::uint32_t m_uiValidResults;  // 18
    };

    NiPick(std::uint32_t a_resultCount, std::uint32_t a_resultStep);  // callee at 0xf1f810
    ~NiPick();                                                    // callee at 0xf1f8d0

    bool PickObjects(const NiPoint3& kOrigin, const NiPoint3& kDir, bool bAppend);  // callee at 0xf1f920

    PickType              pickType;            // 00
    SortType              sortType;            // 04
    std::int32_t          intersectType;       // 08
    std::int32_t          coordinateType;      // 0C
    bool                  frontOnly;           // 10
    bool                  observeAppCullFlag;  // 11
    bool                  returnNormal;        // 12
    bool                  returnSmoothNormal;  // 13
    bool                  returnTexture;       // 14
    bool                  returnColor;         // 15
    NiPointer<NiAVObject> root;                // 18
    Results               pickResults;         // 20
    NiPoint3              origin;              // 40
    std::uint32_t         unk4C;               // 4C
};
static_assert(offsetof(NiPick, observeAppCullFlag) == 0x11, "NiPick::observeAppCullFlag offset");
static_assert(offsetof(NiPick, root) == 0x18, "NiPick::root offset");
static_assert(sizeof(NiPick) == 0x50, "NiPick size");

// One piece of the distant land. Partial view.
class BGSTerrainChunk
{
public:
    void*       unk00;  // 00
    NiAVObject* unk08;  // 08, guess: the mesh of the land
    void*       unk10;  // 10
    NiAVObject* unk18;  // 18, guess: the node the mesh hangs under
};

class BGSTerrainManager
{
public:
    BGSTerrainChunk* GetChunkForPoint(const NiPoint3& a_point, bool a_mapChunk);  // callee at 0x5166e0
};

class TESWorldSpace
{
public:
    static bool Function9976d0(TESWorldSpace* a_world, float a_x, float a_y, float& a_height);  // compared: 0x9976d0

    BGSTerrainManager* GetWorldTerrainManager();                                      // callee at 0x30db20
    bool               GetMaxHeightAtPoint(const NiPoint3& a_point, float& a_height);  // callee at 0x3121d0
};
