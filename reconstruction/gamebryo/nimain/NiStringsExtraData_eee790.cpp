// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeee790 NiStringsExtraData::LoadBinary_140C64040
// Adapted bodies: none
#include "NiStringsExtraData_eee790.h"

void NiStringsExtraData::LoadBinary_140C64040(BSStream& a_stream)
{
    NiExtraData::LoadBinary(a_stream);
    a_stream.iStr->ReadInt(reinterpret_cast<std::int32_t*>(&size));
    if (size > 0) {
        strings = reinterpret_cast<char**>(NiAlloc(static_cast<std::size_t>(size) << 3));
        for (std::uint32_t i = 0; i < size; ++i) {
            strings[i] = nullptr;
            a_stream.Functionee4820(strings[i]);
        }
    } else {
        strings = nullptr;
    }
}
