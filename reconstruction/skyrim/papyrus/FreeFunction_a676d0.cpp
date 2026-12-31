// Source exposure: mixed (the pinned image listing; community declarations; names from the merged units and headers named in the header; sibling bodies that the origin check names, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:108 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check; not opened; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:27 resembles BSIntrusiveRefCounted::IncRef (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:26 resembles BSIntrusiveRefCounted::DecRef (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142742870.cpp:54 resembles BSTSmartPointer::operator= (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 resembles BSTSmartPointer::Release (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// 0xa676d0 Function_a676d0
// CI hash: 0xa676d0 ?Function_a676d0@@YAXPEAUStaticFunctionTag@BSScript@@_N@Z
// Adapted bodies: BSTSmartPointer (operator=, destructor, Release) from the merged bsscript/IVirtualMachine.h; ScriptEventName from the merged bsscript/SkyrimVM_9ddd80.h
#include "FreeFunction_a676d0.h"

// Sends one of two events, chosen by the flag, to the script of a quest among the default objects, when the quest has a handle.
void Function_a676d0(BSScript::StaticFunctionTag*, bool a_flag)
{
    static ScriptEventName sFlagSetEvent(g_text19b2fc8);
    static ScriptEventName sFlagClearEvent(g_text19b2fd8);
    const BSFixedString&       eventName = a_flag ? sFlagSetEvent : sFlagClearEvent;
    BSScript::ZeroFunctionArguments arguments;
    static ScriptEventName sScriptName(g_text19b2f08);

    BSTSmartPointer<BSScript::IVirtualMachine> vm;
    vm = g_skyrimVM21a36e0->impl;
    BSScript::IObjectHandlePolicy* const policy = vm->GetObjectHandlePolicy();
    TESForm* const quest = BGSDefaultObjectManager::GetDefaultObject(BGSDefaultObjectManager::kSurvivalModeShowOption);
    if (quest) {
        constexpr std::uint32_t kQuestTypeID = 0x4D;
        const VMHandle          handle = policy->GetHandleForObject(kQuestTypeID, quest);
        if (handle != policy->EmptyHandle()) {
            BSTSmartPointer<BSScript::IStackCallbackFunctor> result;
            vm->DispatchMethodCall(handle, sScriptName, eventName, arguments, result);
        }
    }
}
