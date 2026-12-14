// Source exposure: mixed (through BSKeyboardDevice.h, community headers and pinned-image analysis).
// Code origin: Stamped as a twin of matched 0xe12680 (bsinput/BSKeyboardDevice): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownere13000: GUESS(low) STANDIN
#pragma once
#include "BSKeyboardDevice.h"

class Ownere13000 : public BSInputDevice { public: Ownere13000(); ~Ownere13000() override;
std::uint64_t unk70;  // 70
};

static_assert(sizeof(Ownere13000)==0x78,"keyboard device size");
