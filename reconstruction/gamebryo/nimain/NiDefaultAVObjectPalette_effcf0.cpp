// Source exposure: mixed (binary-analysis of the pinned image listing; community headers; sibling sources; sibling symbol map).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeffcf0 NiDefaultAVObjectPalette::SaveBinary
// Adapted bodies: NiDefaultAVObjectPalette::SaveBinary from the first sibling file below (CC0-1.0); the table walk it uses is in the header and named there.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_0_f4.cpp:108
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_o2.cpp:599
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_4_o2.cpp:273
#include "NiDefaultAVObjectPalette_effcf0.h"

// Writes the scene and every name with its object.
void NiDefaultAVObjectPalette::SaveBinary(NiStream& a_stream)
{
    NiAVObjectPalette::SaveBinary(a_stream);
    a_stream.SaveLinkID(scene);
    const std::uint32_t uiCount = paletteMap.table.Size();
    a_stream.oStr->write(&uiCount);
    if (uiCount) {
        PaletteTable::Iterator it = paletteMap.table.Begin();
        PaletteEntry* const    end = paletteMap.table.End();
        while (it.current != end) {
            BSFixedString key;
            NiAVObject*   value = nullptr;
            it.GetItem(key, value);
            a_stream.SaveCString(key.value);
            a_stream.SaveLinkID(value);
            it.Advance();
        }
    }
}
