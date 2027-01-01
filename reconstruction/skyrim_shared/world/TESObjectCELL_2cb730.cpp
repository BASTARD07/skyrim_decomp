// Source exposure: mixed (community headers; the pinned image listing; the public Fallout 4 sibling through gamebryo/nimain/NiPoint3_f23b90.h).
// Code origin: reconstructed from the pinned image listing with the shared NiPoint3 copy constructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2cb730 TESObjectCELL::Function2cb730
// Adapted bodies: NiPoint3 copy constructor, credited in gamebryo/nimain/NiPoint3_f23b90.h.
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
#include "TESObjectCELL_2cb730.h"

NiPoint3 TESObjectCELL::Function2cb730() const
{
    NiPoint3 result = g_pointOrigin331c458;
    extraList.Function1742a0(result);
    return result;
}
