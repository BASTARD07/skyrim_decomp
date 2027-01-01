// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiRefObject.h
// NiObject, NiExtraData, NiColor, NiColor::red, NiColor::green, NiColor::blue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiExtraData::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiColorExtraData: EXE_RTTI
// NiColorExtraData::NiColorExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColorA, NiColorA::red, NiColorA::green, NiColorA::blue, NiColorA::alpha: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiColorExtraData::color: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include "../../bscore/BSFixedString.h"
#include "NiObject.h"

static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiExtraData : public NiObject
{
public:
    NiExtraData();
    ~NiExtraData() override;

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

struct NiColor
{
    float red;
    float green;
    float blue;
};

struct NiColorA
{
    NiColorA& operator=(NiColor a_rgb)
    {
        green = a_rgb.green;
        blue = a_rgb.blue;
        red = a_rgb.red;
        alpha = 1.0f;
        return *this;
    }

    float red;
    float green;
    float blue;
    float alpha;
};

class NiColorExtraData : public NiExtraData
{
public:
    explicit NiColorExtraData(NiColor a_rgb);

    NiColorA color;  // 18
};
static_assert(offsetof(NiColorExtraData, color) == 0x18, "color offset");
static_assert(sizeof(NiColorExtraData) == 0x28, "NiColorExtraData size");
