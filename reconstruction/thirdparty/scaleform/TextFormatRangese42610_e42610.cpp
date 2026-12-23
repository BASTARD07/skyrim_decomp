// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_d_o2.cpp:247
// 0xe42610 TextFormatRangese42610::InsertAt
// CI hash: 0xe42610 ?InsertAt@TextFormatRangese42610@@QEAAX_KAEBUTextFormatRangee42610@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TextFormatRangese42610_e42610.h"

// The entries behind the index are moved as plain memory, which leaves the counts of their formats alone.
void TextFormatRangese42610::InsertAt(std::size_t a_index, const TextFormatRangee42610& a_value)
{
    Resize(Size + 1);
    if (a_index < Size - 1)
    {
        std::memmove(static_cast<void*>(Data + a_index + 1), Data + a_index, (Size - 1 - a_index) * sizeof(TextFormatRangee42610));
    }
    new (&Data[a_index]) TextFormatRangee42610(a_value);
}
