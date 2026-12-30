// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout follows the existing TESQuest unit.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, TESQuest::scenes, BGSScene: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::Function3d14e0, BGSScene::Function3a8060: GUESS(low)
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared and labelled in the included bscore/BSTArray.h
#pragma once

#include <cstdint>
#include "../../bscore/BSTArray.h"

class BGSScene
{
public:
    void Function3a8060(bool a_start);

    std::uint8_t unk00[0x08];
};

class TESQuest
{
public:
    void Function3d14e0();  // compared: 0x3d14e0

    std::uint8_t unk00[0x208];
    BSTArray<BGSScene*> scenes;  // 208
};
