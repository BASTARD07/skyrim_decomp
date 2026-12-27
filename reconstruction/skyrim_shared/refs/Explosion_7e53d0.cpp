// Source exposure: mixed (community declarations through the included headers; the executable's run-time type information; the pinned image listing; the included bscore/AutoMemContext.h, skyrim_shared/refs/Explosion.h, labelled there).
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 resembles LoadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports LoadValue as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e53d0 Explosion::LoadGame
// CI hash: 0x7e53d0 ?LoadGame@Explosion@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Labels: in the header of this unit.
#include "Explosion_7e53d0.h"

// 0x7e53d0
// Reads the state of an explosion from a saved game, after the part that every reference has.
void Explosion::LoadGame(BGSLoadFormBuffer* a_buf)
{
    AutoMemContext context(kLoadContext);
    TESObjectREFR::LoadGame(a_buf);
    LoadValue(a_buf, hitKeyTime);
    LoadValue(a_buf, radius);
    LoadValue(a_buf, unkB4);
    LoadValue(a_buf, unk0B8);
    LoadValue(a_buf, unk144);
    LoadValue(a_buf, unk120);
    LoadValue(a_buf, imodRadius);
    LoadValue(a_buf, unk0BC);
    a_buf->LoadDataEndian(unk124, sizeof(unk124), sizeof(float));
    a_buf->LoadDataEndian(unk130, sizeof(unk130), sizeof(float));
    LoadValue(a_buf, unk13C);
    LoadReferenceHandle17a940(a_buf, &unk0F8);
    LoadReferenceHandle17a940(a_buf, &unk0FC);
    LoadReferenceHandle17a940(a_buf, &unk100);
    weapon118 = ReadFormAs<TESObjectWEAP>(a_buf);
    LoadValue(a_buf, unk140);
    std::int32_t causeID = -1;
    LoadValue(a_buf, causeID);
    ActorCause* cause = FreeFunction_441fb0(causeID);
    // NOTE: what follows is Explosion::SetActorCause (0x64cea0), which skyrim_shared/refs/Explosion.cpp compares; it is repeated
    // here because that unit keeps the body in its .cpp.
    ActorCause* previous = cause108;
    if (previous != cause) {
        if (cause) {
            // the cause is shared between threads, so its count changes atomically
            _InterlockedIncrement(&cause->refCount);
        }
        cause108 = cause;
        if (previous) {
            ReleaseActorCause(previous);
        }
    }
    bool hasCaster = true;
    LoadValue(a_buf, hasCaster);
    if (hasCaster) {
        if (!holder110) {
            holder110 = new ExplosionCasterHolder(this);
        }
        holder110->caster.LoadGame(a_buf);
    }
    if (unk120 > 0) {
        unk144 |= 0xE;
    }
}
