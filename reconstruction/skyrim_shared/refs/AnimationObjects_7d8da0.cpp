// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing; through the included headers, CrashLogger PDB names, a sibling symbol map and the image's run-time type information).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f80000_e_o2.cpp:75
// Adapted bodies: AnimationObjects::Load, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// 0x7d8da0 AnimationObjects::Load
// count, i, object: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// number, reference, isVisible: GUESS(low)
#include "AnimationObjects_7d8da0.h"

// Reads the animated objects of a saved game: for each one the reference, the object and whether it was visible.
void AnimationObjects::Load(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t count;
    a_buffer->LoadValue(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        bool isVisible = false;
        // NOTE: original keeps the two saved form identifiers and, at the end, the handle of the reference in one variable.
        ObjectRefHandle number;
        ObjectRefHandle reference;
        reference = GetReferenceHandle(ReadFormAs<TESObjectREFR>(a_buffer, number.handle));
        TESObjectANIO* const object = ReadFormAs<TESObjectANIO>(a_buffer, number.handle);
        a_buffer->LoadValue(isVisible);
        if (object) {
            QueueAnimationObject(reference, object);
            if (isVisible) {
                number = reference;
                DrawAnimationObject(number, object);
            }
        }
    }
}
