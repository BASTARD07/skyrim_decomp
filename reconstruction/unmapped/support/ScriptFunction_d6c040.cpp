// Source exposure: mixed (this project's unit for 0xd6bf70; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0xd6c040 ScriptFunction_d6c040::Clear
#include "ScriptFunction_d6c040.h"

// Gives the elements and the shared text back, then clears the base.
void ScriptFunction_d6c040::Clear()
{
    const std::size_t count = count78;
    for (std::size_t i = 0; i < count; ++i) {
        if (items70[i]) {
            DestroyElem_d6bf70(items70[i]);
        }
        g_mem_d6bf70->Free60(items70[i]);
    }
    g_mem_d6bf70->Free60(items70);
    Ref_d6bf70* const text = reinterpret_cast<Ref_d6bf70*>(tagged88 & ~static_cast<std::uintptr_t>(3));
    // interlocked: threads share the text
    if (_InterlockedExchangeAdd(&text->count08, -1) == 1) {
        g_mem_d6bf70->Free60(text);
    }
    DestroyBase_d6bf70(this);
}
