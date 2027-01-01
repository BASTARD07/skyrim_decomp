// Source exposure: mixed (community declarations; the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBound, m_kCenter, m_fRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); named as in gamebryo/nimain/NiBound_efeca0.h
// NiAVObject, m_pkParent, m_kWorldBound, m_uiFlags, local translate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view for the listing offsets
// TESBoundObject::IsMarker, ReferenceListNode, Functioncde810, Functioncde250, RunCollisionCommandE, g_refList3244cc0, g_memMgrGuard369ac98, g_memMgrInst369a810: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cmath>
#include "../../../../reconstruction/skyrim_shared/refs/TESObjectREFR_2e6f30.h"

struct NiBound
{
    NiPoint3 m_kCenter;  // 00
    float m_fRadius;     // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class NiAVObject
{
public:
    std::uint8_t unknown00[0x30];  // 00
    NiAVObject* m_pkParent;        // 30
    std::uint8_t unknown38[0x34];  // 38
    NiPoint3 m_kLocalTranslate;    // 6C
    std::uint8_t unknown78[0x6C];  // 78
    NiBound m_kWorldBound;         // E4
    std::uint32_t m_uiFlags;       // F4
};
static_assert(offsetof(NiAVObject, m_pkParent) == 0x30, "NiAVObject parent offset");
static_assert(offsetof(NiAVObject, m_kLocalTranslate) == 0x6C, "NiAVObject local translation offset");
static_assert(offsetof(NiAVObject, m_kWorldBound) == 0xE4, "NiAVObject bound offset");
static_assert(offsetof(NiAVObject, m_uiFlags) == 0xF4, "NiAVObject flags offset");

class TESBoundObject : public TESForm
{
public:
    virtual void Func59();              // 3B
    virtual bool IsBoundAnimObject();   // 3C
    virtual void* GetWaterType();       // 3D
    virtual bool IsAutoCalc();          // 3E
    virtual void SetAutoCalc(bool);     // 3F
    virtual void* Clone3D();            // 40
    virtual void UnClone3D(void*);      // 41
    virtual bool IsMarker();            // 42
};

class PlayerCharacter : public TESObjectREFR
{
public:
    bool Function741a10(NiAVObject* a_node);
    void Function741df0(TESObjectREFR* a_ref);
};

struct ReferenceListNode
{
    TESObjectREFR* item;            // 00
    ReferenceListNode* next;        // 08
};
static_assert(sizeof(ReferenceListNode) == 0x10, "ReferenceListNode size");

extern ReferenceListNode g_refList3244cc0;       // data at 0x3244cc0
extern std::uint32_t g_memMgrGuard369ac98;       // data at 0x369ac98
extern std::uint8_t g_memMgrInst369a810;         // data at 0x369a810

void Functioncde810(void* a_object, std::uint32_t* a_state);                       // callee at 0xcde810
void* Functioncde250(void* a_object, std::uint64_t a_value, std::uint32_t a_count, bool a_flag);  // callee at 0xcde250
bool RunCollisionCommandE(NiAVObject* a_object, bool a_option, bool a_intoChildren, bool a_force);  // callee at 0x104d120
