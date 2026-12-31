// Source exposure: mixed (the pinned image listing; the public Fallout 4 and New Vegas sibling decompilations; community declarations; CrashLogger PDB names; the executable's run-time type information; the project's own merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_1_o2.cpp:920
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38db70 BGSEntryPointPerkEntry::AddActivateChoiceFunction
// Adapted bodies: BGSEntryPointPerkEntry::AddActivateChoiceFunction from the sibling body above (CC0-1.0), with its tests of the arguments after the loop; what runs a choice at once is from the pinned image listing
#include "BGSEntryPointPerkEntry_38db70.h"

// Adds the choice of a perk entry to the list of choices, or runs it at once: the scripts are told and the player casts its spell on the activated reference.
void BGSEntryPointPerkEntry::AddActivateChoiceFunction(TESObjectREFR* apPerkOwner, std::uint32_t aeFunctionType, std::uint8_t acArgumentCount, void** apFunctionArgument, BGSEntryPointFunctionData* apData)
{
    if (aeFunctionType != ACTIVATE_FUNCTION || g_entryPointActivateArgCount209a1f8 != acArgumentCount) {
        return;
    }
    for (std::uint32_t i = 0; i < acArgumentCount; ++i) {
        if (!apFunctionArgument[i]) {
            return;
        }
    }
    if (apData && apData->GetType() != kActivateChoice) {
        return;
    }

    auto* const          choices = static_cast<BSTArray<BGSEntryPointFunctionDataActivateChoice*>*>(apFunctionArgument[0]);
    TESObjectREFR* const target = static_cast<TESObjectREFR*>(apFunctionArgument[1]);
    float* const         result = static_cast<float*>(apFunctionArgument[2]);
    auto* const          choice = static_cast<BGSEntryPointFunctionDataActivateChoice*>(apData);
    if (!choices || !choice) {
        return;
    }
    if (TestBit(choice->flags.flags1, kRunImmediately)) {
        const std::uint16_t entry = choice->Unk_05();
        BGSPerk* const      perk = choice->GetPerk();
        if (entry != kNoEntry && perk) {
            TESObjectREFR_Events::SendPerkEntryRun(NiPointer<TESObjectREFR>(target), NiPointer<TESObjectREFR>(apPerkOwner), perk->formID, entry);
        }
        if (choice->appliedSpell && target) {
            g_player3230778->GetMagicCaster(kInstantSource)->Function5cab50(choice->appliedSpell, target, nullptr, false);
        }
    } else {
        choices->Add(choice);
    }
    if (TestBit(choice->flags.flags1, kReplaceDefault) && result) {
        *result = 1.0f;
    }
}
