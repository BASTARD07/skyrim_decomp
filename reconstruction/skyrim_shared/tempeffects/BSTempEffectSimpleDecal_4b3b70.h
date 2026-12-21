// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/tempeffects/BSTempEffect.h for BSTempEffect.
// BSTempEffectSimpleDecal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PollOcclusionQuery: CRASHLOGGER_PDB(59818@2026.10.24); the name and prototype int (void*, void**, bool, bool) at 0x10106f0
// RenderContext3331f40, Function10106a0: GUESS(low); the object at 0x3331f40 and the unnamed callee at 0x10106a0
// unk38, unk40: GUESS(low); the members this body reads and writes
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/tempeffects/BSTempEffect.h"

// The singleton at 0x3331f40: only the members this unit calls. The first
// parameter of PollOcclusionQuery is its own address, so the calls are members.
class RenderContext3331f40
{
public:
    int PollOcclusionQuery(void* a_query, bool a_arg2, bool a_arg3);
    void Function10106a0(void* a_query);
};

extern RenderContext3331f40 g_renderContext3331f40;

class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    int Function4b3b70();  // compared: 0x4b3b70

    std::uint8_t unknown30[8];  // 30
    void* unk38;               // 38
    std::uint32_t unk40;       // 40
    std::uint8_t unknown44[0x1E0 - 0x44];  // 44
};
static_assert(offsetof(BSTempEffectSimpleDecal, unk38) == 0x38, "unk38 offset");
static_assert(offsetof(BSTempEffectSimpleDecal, unk40) == 0x40, "unk40 offset");
static_assert(sizeof(BSTempEffectSimpleDecal) == 0x1E0, "BSTempEffectSimpleDecal size");
