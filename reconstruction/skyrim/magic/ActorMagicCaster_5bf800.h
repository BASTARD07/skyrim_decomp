// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetEffectNode_140541EF0: CRASHLOGGER_PDB(59818@2026.10.24)
// unkB8, unkC0, unkF4, CastSubobject, EffectNode, g_castSubobject, Function153670, FunctionFDDAC0: GUESS(low); member offsets and callees read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

// The vtable slots the listing calls by byte offset.
struct VTable
{
    void* slots[0x400 / sizeof(void*)];
};

class CastSubobject
{
public:
    VTable* vtable;  // 00
};

class EffectNode
{
public:
    VTable* vtable;  // 00
};

class ActorMagicCaster
{
public:
    virtual void Unk_00();  // 00
    EffectNode* GetEffectNode_140541EF0();  // compared: 0x5bf800

    std::uint8_t  unknown08[0xB0];  // 08
    CastSubobject* unkB8;           // B8
    EffectNode*    unkC0;           // C0
    std::uint8_t  unknownC8[0x2C];  // C8
    std::uint32_t unkF4;            // F4
    std::uint8_t  unknownF8[0x8];   // F8
};
static_assert(sizeof(ActorMagicCaster) == 0x100, "ActorMagicCaster size");

extern CastSubobject* g_castSubobject;
