// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling sources, one body read and found to be a different function).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the header; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the header names its own
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x909e00 Console::ExecuteCommand
#include "Console_909e00.h"

// Makes a temporary script of the typed command and queues it for the reference the console has selected.
void Console::ExecuteCommand(const FxDelegateArgs& a_params)
{
    void* const              taskArgument = g_unk3255e38;
    NiPointer<TESObjectREFR> target;
    HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(g_consoleTarget325606c, target);

    std::unique_ptr<Script> script(new Script);
    script->MakeTemporary();
    script->SetCommand(a_params._args[0].GetString());
    script->parentQuest = g_quest3255e40;

    ScriptTask909e00* const task = new ScriptTask909e00(std::move(script), target, taskArgument);
    ScriptQueue909e00::Function992740()->Function9927c0(task);
}
