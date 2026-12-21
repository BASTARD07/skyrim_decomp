// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d15a0 TESModelTextureSwap::sub_1401814E0
// Adapted bodies: none
#include "TESModelTextureSwap_1d15a0.h"

void TESModelTextureSwap::sub_1401814E0(void* a_first, SwapRequest1d15a0* a_request, void* a_second)
{
    Function1d1510(a_request);
    const std::uint8_t tier = static_cast<std::uint8_t>(static_cast<std::int64_t>(a_request->packedWord) >> 16);
    ApplyTextureSwapFc8e80(GetModel(), a_first, a_second, tier);
}
