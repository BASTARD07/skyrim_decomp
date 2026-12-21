// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMoviePlayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMoviePlayer::Function11b3e10, MovieTarget, MovieTarget::unk24, MovieTarget::Call, AllocContextScope, saved, g_allocContext_tls_0x768, unk00, currentMovie, unk20: GUESS(low); queue placeholder name and stand-in types read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

class MovieTarget
{
public:
    bool Call(void* a_arg1, void* a_arg2, std::uint32_t a_zero);

    std::uint8_t unk00[0x24];  // 00
    std::uint32_t unk24;       // 24
};

class BGSMoviePlayer
{
public:
    bool Function11b3e10(void* a_arg1, void* a_arg2);  // compared: 0x11b3e10

    std::uint8_t unk00[0x18];    // 00
    MovieTarget* currentMovie;   // 18
    std::uint8_t unk20[0xA0];    // 20
};
static_assert(sizeof(BGSMoviePlayer) == 0xC0, "BGSMoviePlayer size");
static_assert(offsetof(BGSMoviePlayer, currentMovie) == 0x18, "currentMovie offset");
