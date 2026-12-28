// Source exposure: mixed (the image's run-time type information; the pinned image listing; the public sibling momusdigital/f4_decomp; community declarations and CrashLogger PDB names through the included merged headers, among them BGSProcedureFleeExecState_46a980.h).
// Code origin: written from the pinned image listing; the load steps follow BGSProcedureFleeExecState_46a980.cpp, the names of the members the sibling; the MIT line stands for the CommonLibSSE-NG declarations of the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureSandboxExecState: EXE_RTTI STANDIN; declared again because the merged headers of the class give the base class, the target list and the path request other types
// BGSProcedureSandboxExecState::SaveGame, BGSProcedureSandboxExecState::LoadGame: GUESS(low); the names the merged base class declaration gives the two slots
// eState, PotentialTargets, pLocation, spPathRequest, uiBitFlag, eProcedure, pProcedureExecState, fProcedureDuration, NextTimeToChangeLocations, NextTimeToScanWorld, hCurrentTargetObject, cCurrentTargetMarker, hPrevTargetObject, iActivityStartDay, fActivityStartHour, fActivityDuration, fEnergy, fMinWanderDist, eActivity, ucProcedureWeight, bStarted, bShouldPickNewProcedure, bChair, bBed, bWanderPreferred, bMightHaveNextLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_4_f4.cpp:243
// unk48, unk68, unk6C, unk7C, unkB1: GUESS(low)
// SandboxTarget, SandboxTarget::hTarget, SandboxTarget::unk04, SandboxTarget::unk08, SandboxTarget::unk0C, SandboxTargetArray, SandboxTargetArray::size, SandboxTargetArray::Data, SandboxTargetArray::Construct, SandboxTargetArray::Resize, a_first, a_count, a_size, item, resized: GUESS(low) STANDIN; the bodies follow FleeHandleArray of BGSProcedureFleeExecState_46a980.h
// AITimeStamp, AITimeStamp::LoadGame, AITimeStamp::timeStamp: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged AITimeStamp_736ff0.h brings in a load buffer class of its own
// a_buffer, a_context, hasLocation, typeName, location, procedureName, state, count, i, target, stream, request, handle: GUESS(low)
// IProcedureTreeExecState, IAIWorldLocation, CreateLocation, LoadValue, ReadRequest, ReadBSFixedString637c30, BSTSmartPointer, BSPathingRequest, PathingStreamLoadGame, LoadVariable637e10, LoadReferenceHandle17a940, BGSLoadGameBuffer, BGSSaveGameBuffer, ObjectRefHandle, HeapStorage_79b410, storage, capacity, Reserve, Grow, ExecStateFactories, ExecStateFactory, Get45adc0, Find, Create, factory, BSFixedString, GetVersion, LoadDataEndian: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureFleeExecState_46a980.h"

// A point in the game's time.
struct AITimeStamp
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x736ff0

    float timeStamp;  // 00
};

// A reference the state may use next; what the three values after the handle mean is unknown.
struct SandboxTarget
{
    ObjectRefHandle hTarget;  // 00
    std::int32_t    unk04;    // 04
    std::uint32_t   unk08;    // 08
    std::uint32_t   unk0C;    // 0C
};
static_assert(sizeof(SandboxTarget) == 0x10, "SandboxTarget size");

// The targets: the storage and the number in use.
struct SandboxTargetArray : public HeapStorage_79b410
{
    // The targets.
    SandboxTarget* Data() const { return static_cast<SandboxTarget*>(storage); }

    // Makes empty targets.
    void Construct(std::uint32_t a_first, std::uint32_t a_count)
    {
        SandboxTarget* item = Data() + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->hTarget.handle = 0;
            item->unk04 = -1;
            item->unk08 = 0;
            item->unk0C = 0;
            ++item;
        }
    }

    // Changes the number of targets. False, with the number left alone, when the storage could not grow.
    bool Resize(std::uint32_t a_size)
    {
        bool resized = true;
        if (a_size != 0 && a_size != size) {
            if (a_size > capacity) {
                resized = capacity == 0 ? Reserve(a_size, sizeof(SandboxTarget)) : Grow(a_size, size, 0, 0, sizeof(SandboxTarget));
                if (resized) {
                    Construct(size, a_size - size);
                }
            } else if (a_size >= size) {
                Construct(size, a_size - size);
            }
        }
        if (resized) {
            size = a_size;
        }
        return resized;
    }

    std::uint32_t size;  // 10
};
static_assert(sizeof(SandboxTargetArray) == 0x18, "SandboxTargetArray size");

class BGSProcedureSandboxExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context) override;  // external: 0x481630
    void LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context) override;  // compared: 0x481b10

    std::uint32_t                     eState;                     // 08
    SandboxTargetArray                PotentialTargets;           // 10
    IAIWorldLocation*                 pLocation;                  // 28
    BSTSmartPointer<BSPathingRequest> spPathRequest;              // 30
    std::uint32_t                     uiBitFlag;                  // 38
    std::int32_t                      eProcedure;                 // 3C
    IProcedureTreeExecState*          pProcedureExecState;        // 40
    std::uint8_t                      unk48[0x20];                // 48
    std::uint32_t                     unk68;                      // 68
    ObjectRefHandle                   unk6C;                      // 6C
    float                             fProcedureDuration;         // 70
    AITimeStamp                       NextTimeToChangeLocations;  // 74
    AITimeStamp                       NextTimeToScanWorld;        // 78
    std::uint32_t                     unk7C;                      // 7C
    ObjectRefHandle                   hCurrentTargetObject;       // 80
    std::int8_t                       cCurrentTargetMarker;       // 84
    ObjectRefHandle                   hPrevTargetObject;          // 88
    std::uint32_t                     iActivityStartDay;          // 8C
    float                             fActivityStartHour;         // 90
    float                             fActivityDuration;          // 94
    float                             fEnergy;                    // 98
    float                             fMinWanderDist;             // 9C
    std::int32_t                      eActivity;                  // A0
    std::uint8_t                      ucProcedureWeight[7];       // A4
    bool                              bStarted;                   // AB
    bool                              bShouldPickNewProcedure;    // AC
    bool                              bChair;                     // AD
    bool                              bBed;                       // AE
    bool                              bWanderPreferred;           // AF
    bool                              bMightHaveNextLocation;     // B0
    bool                              unkB1;                      // B1
};
static_assert(offsetof(BGSProcedureSandboxExecState, PotentialTargets) == 0x10, "BGSProcedureSandboxExecState::PotentialTargets offset");
static_assert(offsetof(BGSProcedureSandboxExecState, spPathRequest) == 0x30, "BGSProcedureSandboxExecState::spPathRequest offset");
static_assert(offsetof(BGSProcedureSandboxExecState, unk68) == 0x68, "BGSProcedureSandboxExecState::unk68 offset");
static_assert(offsetof(BGSProcedureSandboxExecState, hPrevTargetObject) == 0x88, "BGSProcedureSandboxExecState::hPrevTargetObject offset");
static_assert(offsetof(BGSProcedureSandboxExecState, ucProcedureWeight) == 0xA4, "BGSProcedureSandboxExecState::ucProcedureWeight offset");
static_assert(sizeof(BGSProcedureSandboxExecState) == 0xB8, "the size the image's creator allocates");
