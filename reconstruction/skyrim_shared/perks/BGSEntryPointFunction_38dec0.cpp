// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_1_f4.cpp:482
// 0x38dec0 BGSEntryPointFunction::SetBooleanGraphVariableFunction
// Adapted bodies: SetBooleanGraphVariableFunction follows the sibling body cited here (CC0-1.0); the header names its own.
#include "BGSEntryPointFunction_38dec0.h"

// Turns on the animation variable the entry names, in the animation graph the first argument points to. The cited sibling
// takes that argument for a reference; the callee reads the members of a graph from it.
void BGSEntryPointFunction::SetBooleanGraphVariableFunction(TESObjectREFR*, std::uint32_t aeFunctionType, std::uint8_t acArgumentCount, void** apFunctionArgument, BGSEntryPointFunctionData* apData)
{
    if (aeFunctionType == kFunctionSetGraphVariable && CheckArguments(acArgumentCount, apFunctionArgument)) {
        // NOTE: original: a missing entry passes this test and is read below all the same.
        if (!apData || apData->GetType() == BGSEntryPointFunctionData::FunctionType::kBooleanGraphVariable) {
            const BGSEntryPointFunctionDataBooleanGraphVariable* variable = static_cast<const BGSEntryPointFunctionDataBooleanGraphVariable*>(apData);
            BShkbAnimationGraph* graph = static_cast<BShkbAnimationGraph*>(apFunctionArgument[0]);
            // The check above tests only as many arguments as the global count says, so the graph is tested here as well.
            if (graph && std::strlen(variable->GetText()) != 0) {
                const BSFixedStringCI name(variable->GetText());
                graph->SetGraphVariableBool(name, true);
            }
        }
    }
}
