// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e81f0 TESFullName::Function1e81f0
// Adapted bodies: none.
#include "TESFullName_1e81f0.h"

#include <new>

namespace ResearchLayouts {

// Scope1e81f0: GUESS(low); saves the thread-local context word, sets it to
// 101 for the duration of the construction, and restores it on exit
struct Scope1e81f0
{
    std::uint32_t previous;
    Scope1e81f0()
        : previous(g_tls768_1e81f0)
    {
        g_tls768_1e81f0 = 101;
    }
    ~Scope1e81f0()
    {
        g_tls768_1e81f0 = previous;
    }
};

}  // namespace ResearchLayouts

void TESFullName::Function1e81f0()
{
    ResearchLayouts::Scope1e81f0 scope;
    static StaticObj1e81f0 shared(&g_source1e81f0);
    new (&member08) Member1e81f0(shared);
}
