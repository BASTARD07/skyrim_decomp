// Near miss: 99.18% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5f0a50 MenuTopicManager::GetSpeakerAsCharacter
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "include/5f0a50/MenuTopicManager_5f0a50.h"

// Stores the speaker when it is a character and reports whether one was stored.
bool MenuTopicManager::GetSpeakerAsCharacter(Character*& characterOut)
{
    NiPointer<TESObjectREFR> reference;
    LookupReferenceByHandle(speaker, reference);
    Character* const character = reference.get() ? reference.get()->AsCharacter() : nullptr;
    characterOut = character;
    return character != nullptr;
}
