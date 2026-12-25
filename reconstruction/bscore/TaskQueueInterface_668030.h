// Source exposure: mixed (sibling sources; community declarations; the pinned image listing).
// Code origin: adapted from f4blk_140d50000_9_f2.cpp:192, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_9_f2.cpp:192
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/taskqueueinterface.cpp:1612 (the function of the same name, which packs only three arguments; nothing was adapted from it)
// TaskQueueInterface, TESForm, TESObjectREFR, TESObjectREFR::CreateRefHandle, ObjectRefHandle, Actor, AIProcess, NiPoint3, x, y, z, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueueActorKill, GetKillQueued, SetKillQueued, GetDeathForce, GetDeathForceDirection, DISMEMBER_DATA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPackedTaskArg, uiValue, fValue, bValue, pValue, BSPackedTask, uiType, kArgs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// apActor, afDamage, apDismemberData, abSendEvent, abRagdollInstant, task, fForce, kDirection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_rhs: GUESS(low); the parameter of the member-wise copy constructor of NiPoint3, as in the merged unit bsaudio/BSXAudio2AudioListener_cd8b90.h
// QueueIfActive, a_task, a_queued, kActorKillTask, kDefaultDeathForce, unkA0: GUESS(low); QueueIfActive as in the merged bscore/TaskQueueInterface_66bfc0.h; the callees at 0x6ff1e0 and 0x6ff250 are merged as AIProcess::Function6ff1e0 and Function6ff250
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, TESBoundObject, TESObjectCELL, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); refScale and the two members after it sit where the merged skyrim_shared/refs/TESObjectREFR.h has refScale
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk90, TESObjectREFR::unk9C: GUESS(low)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/BSPointerHandleLookup.h"

struct DISMEMBER_DATA;

struct NiPoint3
{
    // Copies the three components.
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

// Which object a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    std::uint64_t    unk30;         // 30, table of a further base class
    std::uint64_t    unk38;         // 38, table of a further base class
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    extraList[4];  // 70, kept as plain words
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: only the calls the compared function makes.
class AIProcess
{
public:
    float           GetDeathForce();           // 0x6ff1e0
    const NiPoint3& GetDeathForceDirection();  // 0x6ff250
};

// Partial view: the base classes after the first are part of unkA0.
class Actor : public TESObjectREFR
{
public:
    bool GetKillQueued() const;         // 0x677c40
    void SetKillQueued(bool a_queued);  // 0x677c70

    std::uint8_t unkA0[0x58];     // 0A0
    AIProcess*   currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// One packed argument; every argument takes eight bytes.
union BSPackedTaskArg
{
    std::uint32_t uiValue;
    float         fValue;
    bool          bValue;
    void*         pValue;
};

struct BSPackedTask
{
    std::uint32_t   uiType;     // 00
    BSPackedTaskArg kArgs[15];  // 08
};
static_assert(sizeof(BSPackedTask) == 0x80, "BSPackedTask size");

class TaskQueueInterface
{
public:
    void QueueActorKill(Actor* apActor, float afDamage, DISMEMBER_DATA* apDismemberData, bool abSendEvent, bool abRagdollInstant);  // compared: 0x668030
    void QueueIfActive(BSPackedTask& a_task);  // 0x66bfc0
};
