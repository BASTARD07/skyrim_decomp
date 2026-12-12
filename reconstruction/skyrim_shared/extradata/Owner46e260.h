// Source exposure: mixed (the pinned image listing; through ExtraRaceData_18d240.h, community headers).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of matched 0x18d240 (skyrim_shared/extradata/ExtraRaceData_18d240): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceDataRef: GUESS(low) STANDIN
// Owner46e260: GUESS(low) STANDIN
// BSExtraData: GUESS(low) STANDIN
#pragma once
#include "ExtraRaceData_18d240.h"

class Owner46e260 : public BSExtraData
{
public:
    ~Owner46e260() override;

    RaceDataRef* raceData;
};
static_assert(offsetof(Owner46e260, raceData) == 0x10, "Owner46e260::raceData offset");
static_assert(sizeof(Owner46e260) == 0x18, "Owner46e260 size");
