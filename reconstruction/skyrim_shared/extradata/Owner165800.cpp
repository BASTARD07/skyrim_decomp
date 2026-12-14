// Origin: copied from a matched original reconstruction reconstruction; partial declarations adapted from pinned public CommonLibSSE-NG and CommonLibSSE-po3 headers.
// Source exposure: mixed (local binary analysis and public declarations; through ExtraDataList_1623e0.h, CommonLibSSE-NG declarations and community declarations).
// Code origin: Stamped as a twin of matched 0x164d20 (skyrim_shared/extradata/ExtraDataList_1623e0): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code. Loose twin: member offsets differ from the exemplar and follow this function's code.
// GPL-3.0 declarations: powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, include/RE/E/ExtraTerminalState.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x165800 Owner165800::Function165800
// CI hash: 0x165800 ?Function165800@Owner165800@@QEAAEXZ
#include "Owner165800.h"

// guess: a near twin of matched code; its role here is not established.
std::uint8_t Owner165800::Function165800() { const auto* extra=static_cast<Object165800*>(GetByType(54)); return extra ? static_cast<std::uint8_t>((extra->stateFlags >> 1) & 1) : 0; }
