// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xf7e360 NiTMapBase_NiTPointerAllocator_uint64__char__NiPointer_NiSequence__::assign_value
// Adapted bodies: none
// Origin note: NiPointer::NiPointer resembles momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00460000_o2.cpp:27132 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00460000_o2.cpp:27132
#include "NiTMapBase_NiTPointerAllocator_uint64__char__NiPointer_NiSequence___f7e360.h"

// compared: 0xf7e360
void NiTMapBase_NiTPointerAllocator_uint64__char__NiPointer_NiSequence__::assign_value(MapItem* item, std::uint64_t key, NiPointer value)
{
    item->key = key;
    item->value = value;
}
