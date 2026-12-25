// Source exposure: mixed (the pinned image listing; community headers; sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::UpdateChildActivates from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:28214
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:285
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_b_f4.cpp:52
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_9_f4.cpp:1171
// TESObjectREFR, ExtraDataList, OBJ_REFR, NiPoint3, TESObjectCELL, LOADED_REF_DATA, REF_ACTIVATE_DATA, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActivateRef, a_activator, a_arg2, a_object, a_count, a_defaultProcessingOnly, objectReference, angle, location, data, parentCell, loadedData, extraList, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateChildActivates, GetActivateRefChildren: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in the cited Fallout 4 files, and the names of the cited New Vegas body
// GetActivateChildrenTimer, SetActivateChildrenTimer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList, m_item, m_pkNext, hRef, fDelay: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_secondsSinceLastFrame3275608: GUESS(low); the name of the merged unit skyrim/ai/DialoguePackage_7b91d0.h
// BSSimpleList::IsEmpty: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); declared there without a body
// ObjectRefHandlePtr, a_timer, unk30, unk38: GUESS(low)
// BaseExtraList, BaseExtraList::data, BaseExtraList::presence, _extraData, _lock, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this build has the later layout, whose list has a virtual destructor
// unk90, unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"
#include "declarations/TESForm.h"

class TESObjectCELL;
struct LOADED_REF_DATA;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

extern float g_secondsSinceLastFrame3275608;  // data at 0x3275608

// A singly linked list that starts with its first item.
template <class T>
class BSSimpleList
{
public:
    // Whether the list holds nothing; an empty list is one node without an item.
    bool IsEmpty() const { return !m_pkNext && !m_item; }

    T                m_item;    // 00
    BSSimpleList<T>* m_pkNext;  // 08
};

// A reference to activate, and how long after the start.
struct REF_ACTIVATE_DATA
{
    ObjectRefHandle hRef;    // 00
    float           fDelay;  // 04
};

class BSExtraData;

// Partial view: what every list of extra data holds.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData* data;      // 08
    void*        presence;  // 10
};

class ExtraDataList
{
public:
    BSSimpleList<REF_ACTIVATE_DATA*>* GetActivateRefChildren();           // callee at 0x168b00
    float                             GetActivateChildrenTimer();         // callee at 0x169100
    void                              SetActivateChildrenTimer(float a_timer);  // callee at 0x1690d0

    BaseExtraList _extraData;  // 00
    std::uint64_t _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view of an object reference; it counts its users in the second base.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool ActivateRef(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count,
                     bool a_defaultProcessingOnly);  // callee at 0x2f11b0
    bool UpdateChildActivates();                     // compared: 0x302d50

    std::uint64_t    unk30;       // 30
    std::uint64_t    unk38;       // 38
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
