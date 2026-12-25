// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: ProcessLow follows this project's merged unit skyrim/ai/BGSProcedureDialogueExecState_462340.cpp and the cited sibling; Process follows the cited siblings; both checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_8_o2.cpp:529
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_3_o2.cpp:1546
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_8_f4.cpp:141
// BGSProcedureDialogueExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureActivateExecState::Process (BGSProcedureDialogueExecState::Process here), ProcessHigh, ProcessLow, arContext, BGSProcessContext, BGSProcessParams, rParams, rProcessingActor, GetActor, fEventWaitTimer, hInitiatingActor, hTargetActor, bCompleted: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PROCESS_TYPE, kHigh, kMiddleHigh, kMiddleLow, kLow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the process levels of RE/A/AIProcess.h
// Actor::GetProcessLevel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name stands only in a comment there; the merged unit skyrim_shared/actors/Character_6af250.h calls it Function6af250
// Actor::Function687080, a_arg, BGSProcessContext::Function4965e0: GUESS(low); as in the merged unit skyrim/ai/BGSProcedureDialogueExecState_462340.h
// TESForm, TESObjectREFR, Actor, Actor::currentProcess, AIProcess, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, currentProcess at 0xF8 for this runtime
// TESForm::unk1B, TESForm::unk1C, Actor::unk30, BGSProcedureDialogueExecState::unk00, unk14: GUESS(low)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80: STANDIN GUESS(low); as in the merged header skyrim_shared/saveload/HandleManager18ff80_442be0.h
// BSPointerHandleSmartPointer, BSPointerHandleLookup, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class AIProcess;

enum class PROCESS_TYPE : std::int32_t
{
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

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
public:
    PROCESS_TYPE GetProcessLevel();           // callee at 0x6af250
    void         Function687080(bool a_arg);  // callee at 0x687080

    std::uint8_t unk30[0xC8];     // 30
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
