// Source exposure: mixed (through IOManager_fc7110.h, CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xfc7110 (bscore/IOManager_fc7110): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IOTask, TaskArray: GUESS(low)
// size: GUESS(low)
// Function15ff030, Owner15ff030: GUESS(low) STANDIN
#pragma once
#include "IOManager_fc7110.h"

class Owner15ff030
{
public:
    void Function15ff030(IOTask* task);

    std::uint8_t unk00[0xe0];
    TaskArray    tasks;
};
static_assert(sizeof(Owner15ff030) == 0xf8, "manager prefix size");
