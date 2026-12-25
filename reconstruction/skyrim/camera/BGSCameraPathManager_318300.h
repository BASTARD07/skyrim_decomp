// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names from them are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bgscamerapathmanager.cpp:85
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_0_f4.cpp:83
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_1_f4.cpp:495
// Adapted bodies: BGSCameraPathManager::GetCameraPathToPlay follows the first cited sibling body (CC0-1.0) up to the test of the path that may have no shots; the sum of the shot times is read from the listing. ShotNode::IsEmpty follows the second one (CC0-1.0)
// BGSCameraPathManager, BGSCameraPathManager::GetCameraPathToPlay, arfMaxTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the third parameter as in the declaration of the third cited sibling file
// BGSCameraPath::GetCameraPathToPlay, apActionRef, apTargetRef, PathArray: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ShotNode, ShotNode::IsEmpty (a free function there): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSCameraPath, BGSCameraPath::shots, BGSCameraShot, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, as in RE/B/BGSCameraPath.h
// Node::item (ShotNode::item here), Node::next (ShotNode::next here): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the node of the community BSSimpleList
// CAMERA_SHOT_DATA::maxTime (BGSCameraShot::maxTime here), CAMERA_SHOT_DATA::minTime (BGSCameraShot::minTime here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); in the shot data of the class there
// BGSCameraPath::AllowsNoShots: GUESS(low); the callee tests the top bit of the path flags, kAllowNoShots in RE/B/BGSCameraPath.h
// BGSCameraPath::unk20, BGSCameraShot::unk20: GUESS(low)
// NiFormArray, NiFormArray::GetFormAt, NiFormArray::data, NiFormArray::capacity: CRASHLOGGER_PDB(59818@2026.10.24); the layout of its NiFormArray type
// NiFormArray::formCount, a_index: GUESS(low); as in the merged unit skyrim/camera/BGSCameraPath_316990.h
// TESForm: declared in skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm.h"

// One camera position and the times it is held for.
class BGSCameraShot : public TESForm
{
public:
    std::uint8_t unk20[0x54];  // 20
    float        maxTime;      // 74
    float        minTime;      // 78
};
static_assert(offsetof(BGSCameraShot, maxTime) == 0x74, "BGSCameraShot::maxTime offset");

// One link of the list of shots. An empty list is one link without a shot.
struct ShotNode
{
    // Whether the list ends here.
    bool IsEmpty() const { return !next && !item; }

    BGSCameraShot* item;  // 00
    ShotNode*      next;  // 08
};

class BGSCameraPath : public TESForm
{
public:
    BGSCameraPath* GetCameraPathToPlay(TESObjectREFR* apActionRef, TESObjectREFR* apTargetRef);  // callee at 0x317050
    bool           AllowsNoShots() const;                                                        // callee at 0x316fa0

    std::uint64_t unk20;  // 20
    ShotNode      shots;  // 28
};
static_assert(offsetof(BGSCameraPath, shots) == 0x28, "BGSCameraPath::shots offset");

// Partial view of a growing array of forms.
class NiFormArray
{
public:
    TESForm* GetFormAt(std::uint32_t a_index);  // callee at 0x24aee0

    virtual ~NiFormArray();  // 00

    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t formCount;  // 14
};
static_assert(offsetof(NiFormArray, formCount) == 0x14, "NiFormArray::formCount offset");

// Keeps the camera paths that have no parent.
class BGSCameraPathManager
{
public:
    BGSCameraPath* GetCameraPathToPlay(TESObjectREFR* apActionRef, TESObjectREFR* apTargetRef, float& arfMaxTime);

    NiFormArray PathArray;  // 00
};
