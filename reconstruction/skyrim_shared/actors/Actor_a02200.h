// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::SetAlpha: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor: EXE_RTTI
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim_shared/actors/Actor_6d32c0.h
// VM: GUESS(low); as in skyrim_shared/actors/Actor_6d32c0.h
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::Function7260d0, WritePapyrusLog, g_msga02200, g_noFadeAlphaOffseta02200: GUESS(low)
// Actor::UpdateAlpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h, slot 0xE0
#pragma once

#include "Actor_6d32c0.h"
#include <cstddef>
#include <cstdint>

class VM;

class AIProcess
{
public:
    void Function7260d0(float a_alpha);
};

static_assert(offsetof(Actor, currentProcess) == 0xF8, "process offset");

extern const char g_msga02200[];
extern const float g_noFadeAlphaOffseta02200;
void WritePapyrusLog(Actor* a_ref, const char* a_msg, VM* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);

namespace papyrus
{
    class Actor
    {
    public:
        static void SetAlpha(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, float a_alpha, bool a_fade);
    };
}
