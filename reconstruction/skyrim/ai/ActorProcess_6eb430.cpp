// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6eb430 ActorProcess::Function6eb430
// Adapted bodies: none
// ActorProcess::Function6eb430, unkF0, unkF8: GUESS(low); the placeholder class name the queue grouped this RVA under, and the two members the body nulls.
// equippedForms, EquippedObjectArray6eb430, EquippedObject, entries, capacity, pad0C, count, pad14: GUESS(low); the equipped-object array at 0xA0 and its members, matching the community header's ActorProcess layout used by the neighbouring units.
// Clear: GUESS(low); the callee at 0xce0ed0, whose accepted reconstruction is BGSTypedKeywordValueArray<2>::Clear (a template-instantiation fold of the same free-and-zero body).
#include "ActorProcess_6eb430.h"

void ActorProcess::Function6eb430()
{
    equippedForms.Clear();
    unkF0 = nullptr;
    unkF8 = nullptr;
}
