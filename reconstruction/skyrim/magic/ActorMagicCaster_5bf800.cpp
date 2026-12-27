// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5bf800 ActorMagicCaster::GetEffectNode_140541EF0
// Adapted bodies: none
#include "ActorMagicCaster_5bf800.h"

// The three unnamed callees and the helper the slow path feeds.
void* Function153670(std::uint32_t a_value);
EffectNode* FunctionFDDAC0(EffectNode* a_node, void* a_arg, bool a_flag);

using GetNodeFn = EffectNode* (*)(CastSubobject*);
using GetFlagFn = bool (*)(CastSubobject*);
using GetNodeWithFlagFn = EffectNode* (*)(CastSubobject*, bool);
using NodeSlotFn = EffectNode* (*)(EffectNode*);

EffectNode* ActorMagicCaster::GetEffectNode_140541EF0()
{
    EffectNode* node = unkC0;
    if (node != nullptr) {
        // The listing stores the cached pointer again before returning it.
        unkC0 = node;
        return node;
    }
    node = reinterpret_cast<GetNodeFn>(unkB8->vtable->slots[0x380 / sizeof(void*)])(unkB8);
    if (node == nullptr) {
        return nullptr;
    }
    bool flag;
    if (unkB8 == g_castSubobject) {
        flag = !reinterpret_cast<GetFlagFn>(unkB8->vtable->slots[0x388 / sizeof(void*)])(unkB8);
    } else {
        flag = false;
    }
    void* const arg = Function153670(unkF4);
    EffectNode* const cast =
        reinterpret_cast<GetNodeWithFlagFn>(unkB8->vtable->slots[0x378 / sizeof(void*)])(unkB8, flag);
    node = FunctionFDDAC0(cast, arg, true);
    if (node != nullptr) {
        unkC0 = reinterpret_cast<NodeSlotFn>(node->vtable->slots[0x18 / sizeof(void*)])(node);
    } else {
        unkC0 = nullptr;
    }
    return unkC0;
}
