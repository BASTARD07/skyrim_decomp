// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3881c0 TESShout::Function3881c0
// CI hash: 0x3881c0 ?Function3881c0@TESShout@@QEAAIHPEAI@Z
// Adapted bodies: none
#include "TESShout_3881c0.h"

// Store the word's value through a_out when given, then release the word; 0 for an empty slot.
std::uint32_t TESShout::Function3881c0(std::int32_t a_index, std::uint32_t* a_out)
{
    ShoutWord* word = words[a_index].word;
    if (word) {
        if (a_out) {
            *a_out = word->unk30.GetValue();
        }
        return words[a_index].word->unk30.Release();
    }
    return 0;
}
