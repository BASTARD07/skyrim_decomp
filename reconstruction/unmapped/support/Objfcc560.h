// Source exposure: mixed (public Fallout 4 sibling, merged packed-action declarations and pinned image listing).
// Code origin: adapted from the sibling and the shared action layout.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:631 (GetType)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:657 (GetNext)
// Objfcc560, Functionfcc560: GUESS(low) STANDIN; next packed action, as in Objfcc5a0::Next.
// iType, ActionArray::apAction, pNext, pEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); apAction is the parameter of ActionArray::GetNext.
// Objfcc5a0, Objfcb910, unk20, gObjfcc5a0EntrySizes, unk00, unk0C: labelled via Objfcc5a0_fcc8a0.h.
#pragma once

#include "Objfcc5a0_fcc8a0.h"

struct Objfcc560 : Objfcc5a0
{
    Objfcb910* Functionfcc560(Objfcb910* apAction) const;
};
