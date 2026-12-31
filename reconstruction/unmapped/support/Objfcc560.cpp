// Source exposure: mixed (public Fallout 4 sibling, merged packed-action declarations and pinned image listing).
// Code origin: adapted from the sibling and the shared action layout.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:631 (GetType)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:657 (GetNext)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfcc560 Objfcc560::Functionfcc560
// Adapted bodies: Functionfcc560 from the cited GetNext and GetType.
// CI hash: 0xfcc560 ?Functionfcc560@Objfcc560@@QEBAPEAUObjfcb910@@PEAU2@@Z
#include "Objfcc560.h"

// Advance by the number of vectors for this action kind, stopping at the used length.
Objfcb910* Objfcc560::Functionfcc560(Objfcb910* apAction) const
{
    int iType;
    // The last lane carries the integer kind as bits, without a numeric conversion.
    _mm_store_ss(reinterpret_cast<float*>(&iType), _mm_load_ss(&apAction->unk20.m128_f32[3]));
    __m128* pNext = reinterpret_cast<__m128*>(apAction) + gObjfcc5a0EntrySizes[iType];
    __m128* pEnd = unk00 + unk0C;
    return pNext < pEnd ? reinterpret_cast<Objfcb910*>(pNext) : nullptr;
}
