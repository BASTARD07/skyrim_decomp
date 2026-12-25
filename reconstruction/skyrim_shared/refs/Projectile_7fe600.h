// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VATS, VATS_MODE, VATS_MODE::kKillCam: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the members at the offsets of the listing
// VATS::VATSMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function15a8050, SineOf, CosineOf, a_angle, a_sineCosine, g_vats31a5720, VATS::unk00: GUESS(low); the globals and the angle helper as other merged units name them, the helper with vector types here
// From the included headers, labelled there: TESForm, TESObjectREFR, TESBoundObject, OBJ_REFR, PlayerCharacter (skyrim_shared/refs/TESObjectREFR_6b2000.h); Projectile, BGSProjectile (skyrim_shared/refs/BGSProjectile_7ec1f0.h)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "skyrim_shared/refs/BGSProjectile_7ec1f0.h"

class VATS
{
public:
    enum class VATS_MODE : std::uint32_t
    {
        kKillCam = 4
    };

    std::uint64_t unk00[4];  // 00
    VATS_MODE     VATSMode;  // 20
};
static_assert(offsetof(VATS, VATSMode) == 0x20, "VATS::VATSMode offset");

extern VATS* g_vats31a5720;  // data at 0x31a5720

// guess: the sine of an angle in the first lane and its cosine in the second. The angle and the result are passed as vectors.
__m128 __vectorcall Function15a8050(__m128 a_angle);  // callee at 0x15a8050, declared only

// The sine in a result of Function15a8050.
inline float SineOf(__m128 a_sineCosine) { return _mm_cvtss_f32(a_sineCosine); }

// The cosine in a result of Function15a8050.
inline float CosineOf(__m128 a_sineCosine) { return _mm_cvtss_f32(_mm_shuffle_ps(a_sineCosine, a_sineCosine, 1)); }
