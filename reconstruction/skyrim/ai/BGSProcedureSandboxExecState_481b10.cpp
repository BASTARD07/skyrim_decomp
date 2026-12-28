// Source exposure: mixed (the image's run-time type information; the pinned image listing; the public sibling momusdigital/f4_decomp; community declarations and CrashLogger PDB names through the included merged headers, among them BGSProcedureFleeExecState_46a980.h).
// Code origin: written from the pinned image listing; the load steps follow BGSProcedureFleeExecState_46a980.cpp; the MIT line stands for the CommonLibSSE-NG declarations of the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_4_f4.cpp:243
// 0x481b10 BGSProcedureSandboxExecState::LoadGame
// CI hash: 0x481b10 ?LoadGame@BGSProcedureSandboxExecState@@UEAAXPEAVBGSLoadGameBuffer@@PEAX@Z
// Adapted bodies: the load steps, from BGSProcedureFleeExecState::LoadGame (BGSProcedureFleeExecState_46a980.cpp); SandboxTargetArray, from FleeHandleArray (BGSProcedureFleeExecState_46a980.h)
#include "BGSProcedureSandboxExecState_481b10.h"

// Reads the values, the handles, the targets, the location and the state of the running procedure, each behind its name, and
// the path request, in the order in which SaveGame writes them.
void BGSProcedureSandboxExecState::LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context)
{
    LoadValue(a_buffer, eState);
    LoadValue(a_buffer, eProcedure);
    LoadValue(a_buffer, unk68);
    LoadValue(a_buffer, fProcedureDuration);
    LoadValue(a_buffer, bStarted);
    NextTimeToChangeLocations.LoadGame(a_buffer);
    // NOTE: original reads unk68 twice
    LoadValue(a_buffer, unk68);
    NextTimeToScanWorld.LoadGame(a_buffer);
    LoadValue(a_buffer, bShouldPickNewProcedure);
    LoadValue(a_buffer, bChair);
    LoadValue(a_buffer, bBed);
    LoadValue(a_buffer, bWanderPreferred);
    LoadValue(a_buffer, unk7C);
    LoadValue(a_buffer, cCurrentTargetMarker);
    LoadValue(a_buffer, iActivityStartDay);
    LoadValue(a_buffer, fActivityStartHour);
    LoadValue(a_buffer, fActivityDuration);
    LoadValue(a_buffer, fEnergy);
    LoadValue(a_buffer, eActivity);
    a_buffer->LoadDataEndian(ucProcedureWeight, sizeof(ucProcedureWeight), sizeof(ucProcedureWeight[0]));
    LoadReferenceHandle17a940(a_buffer, &unk6C);
    LoadReferenceHandle17a940(a_buffer, &hCurrentTargetObject);
    LoadReferenceHandle17a940(a_buffer, &hPrevTargetObject);
    const std::uint32_t count = LoadVariable637e10(a_buffer);
    PotentialTargets.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        SandboxTarget& target = PotentialTargets.Data()[i];
        LoadValue(a_buffer, target.unk04);
        LoadValue(a_buffer, target.unk08);
        LoadValue(a_buffer, target.unk0C);
        LoadReferenceHandle17a940(a_buffer, &target.hTarget);
    }
    bool hasLocation;
    LoadValue(a_buffer, hasLocation);
    if (hasLocation) {
        BSFixedString typeName;
        ReadBSFixedString637c30(a_buffer, &typeName);
        IAIWorldLocation* const location = CreateLocation(typeName);
        // NOTE: original calls the location even when no factory was found
        location->LoadGame(a_buffer);
        pLocation = location;
    }
    {
        BSFixedString procedureName;
        ReadBSFixedString637c30(a_buffer, &procedureName);
        ExecStateFactory* const factory = ExecStateFactories::Get45adc0()->Find(procedureName);
        if (factory) {
            IProcedureTreeExecState* const state = factory->Create();
            if (state) {
                state->LoadGame(a_buffer, a_context);
                pProcedureExecState = state;
            }
        }
    }
    LoadValue(a_buffer, uiBitFlag);
    PathingStreamLoadGame stream(a_buffer);
    // RULE-EXCEPTION: R17, the image keeps a second, empty request here and gives it back when a later call throws; nothing
    // else uses it, the read goes into the member. SaveGame has a request at the same place, a copy of the member.
    BSTSmartPointer<BSPathingRequest> request;
    ReadRequest(stream, spPathRequest);
    LoadValue(a_buffer, fMinWanderDist);
    // guess: saves of an older version have no unkB1
    if (a_buffer->GetVersion() >= 0x31) {
        LoadValue(a_buffer, unkB1);
    }
    bMightHaveNextLocation = true;
}
