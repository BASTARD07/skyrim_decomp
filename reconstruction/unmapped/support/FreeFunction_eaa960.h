// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing
// SPDX-License-Identifier: CC0-1.0
// Functioneaa960, Targeteaa960, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, Slot6: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Targeteaa960
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual std::int32_t Slot6();
};

std::int64_t Functioneaa960(Targeteaa960* a_this);
