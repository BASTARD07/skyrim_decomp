// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WordTriple1005760, unk00, unk02, unk04: GUESS(low) STANDIN; BSProceduralLightningController streams one, its own name is not known
// LoadBinary, SaveBinary: GUESS(low)
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

// Three 16-bit values stored together.
class WordTriple1005760
{
public:
    void LoadBinary(NiStream& a_stream);
    void SaveBinary(NiStream& a_stream);

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint16_t unk04;  // 04
};
