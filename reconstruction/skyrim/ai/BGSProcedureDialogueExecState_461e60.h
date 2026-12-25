// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: ProcessLow follows this project's merged unit skyrim/ai/BGSProcedureDialogueExecState_462340.cpp and the cited sibling; Process follows the cited siblings; both checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_8_o2.cpp:529
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_3_o2.cpp:1546
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_8_f4.cpp:141
// BGSProcedureDialogueExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureActivateExecState::Process (BGSProcedureDialogueExecState::Process here), ProcessHigh, ProcessLow, arContext, BGSProcessContext, BGSProcessParams, rParams, rProcessingActor, GetActor, fEventWaitTimer, hInitiatingActor, hTargetActor, bCompleted: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PROCESS_TYPE, kNone, kHigh, kMiddleHigh, kMiddleLow, kLow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the process levels of RE/A/AIProcess.h
// Actor::GetProcessLevel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name stands only in a comment there; the merged unit skyrim_shared/actors/Character_6af250.h calls it Function6af250
// Actor::Function687080, BGSProcessContext::Function4965e0: GUESS(low); as in the merged unit skyrim/ai/BGSProcedureDialogueExecState_462340.h
// TESForm, TESObjectREFR, Actor, Actor::currentProcess, AIProcess, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, currentProcess at 0xF8 for this runtime
// Function687080::a_arg, TESForm::unk1B, TESForm::unk1C, Actor::unkA0, BGSProcedureDialogueExecState::unk00, unk14: GUESS(low)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80: STANDIN GUESS(low); as in the merged header skyrim_shared/saveload/HandleManager18ff80_442be0.h
// BSPointerHandleSmartPointer, BSPointerHandleLookup, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, TESBoundObject, TESObjectCELL, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); refScale and the two members after it sit where the merged skyrim_shared/refs/TESObjectREFR.h has refScale
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk90, TESObjectREFR::unk9C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class AIProcess;

enum class PROCESS_TYPE : std::int32_t
{
    kNone = -1,
    kHigh = 0,
    kMiddleHigh = 1,
    kMiddleLow = 2,
    kLow = 3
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

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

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

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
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

class Actor : public TESObjectREFR
{
public:
    PROCESS_TYPE GetProcessLevel();           // callee at 0x6af250
    void         Function687080(bool a_arg);  // callee at 0x687080

    std::uint8_t unkA0[0x58];     // A0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

using ActorHandle = BSPointerHandle<Actor>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

struct BGSProcessParams
{
    // The actor that runs the procedure.
    Actor* GetActor() const { return rProcessingActor; }

    Actor* rProcessingActor;  // 00
};

// One step of a running procedure.
class BGSProcessContext
{
public:
    void Function4965e0();  // callee at 0x4965e0

    BGSProcessParams& rParams;  // 00
};

// What a running dialogue procedure remembers between steps.
class BGSProcedureDialogueExecState
{
public:
    void Process(BGSProcessContext& arContext);      // compared: 0x461e60
    void ProcessHigh(BGSProcessContext& arContext);  // callee at 0x4620b0

    // Ends the dialogue at once for an actor in low processing: both speakers are told, then the step is done.
    void ProcessLow(BGSProcessContext& arContext)
    {
        if (arContext.rParams.GetActor()->currentProcess) {
            const ActorPointer18ff80 initiatingActor(hInitiatingActor);
            if (initiatingActor) {
                initiatingActor->Function687080(false);
            }

            const ActorPointer18ff80 targetActor(hTargetActor);
            if (targetActor) {
                targetActor->Function687080(false);
            }

            bCompleted = true;
            arContext.Function4965e0();
        }
    }

    std::uint64_t unk00;             // 00
    float         fEventWaitTimer;   // 08
    ActorHandle   hInitiatingActor;  // 0C
    ActorHandle   hTargetActor;      // 10
    std::uint8_t  unk14[0x14];       // 14
    bool          bCompleted;        // 28
};
static_assert(offsetof(BGSProcedureDialogueExecState, hInitiatingActor) == 0x0C, "hInitiatingActor offset");
static_assert(offsetof(BGSProcedureDialogueExecState, bCompleted) == 0x28, "bCompleted offset");
