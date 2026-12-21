// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b3e10 BGSMoviePlayer::Function11b3e10
// Adapted bodies: none
#include "BGSMoviePlayer_11b3e10.h"

class AllocContextScope
{
public:
    explicit AllocContextScope(std::uint32_t a_context) :
        saved(g_allocContext_tls_0x768)
    {
        g_allocContext_tls_0x768 = a_context;
    }

    ~AllocContextScope()
    {
        g_allocContext_tls_0x768 = saved;
    }

private:
    std::uint32_t saved;
};

bool BGSMoviePlayer::Function11b3e10(void* a_arg1, void* a_arg2)
{
    AllocContextScope scope(73);
    if (!currentMovie) {
        return false;
    }
    if (currentMovie->unk24 == 0) {
        return false;
    }
    return currentMovie->Call(a_arg1, a_arg2, 0);
}
