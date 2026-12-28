// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing and data).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Setting::GetSInt, i, f: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// iXPBase, iXPBumpBase: OBSERVED
// Function421550, HasLevelUps, SettingValue, settingValue, settingName, a_level: GUESS(low)
#pragma once

#include <cstdint>

// A game setting: a scalar value union and its name, behind a virtual table.
class Setting
{
public:
    virtual ~Setting();

    // Returns the signed integer view of the stored setting value.
    std::int32_t GetSInt() const { return settingValue.i; }

    union SettingValue
    {
        std::int32_t i;
        float        f;
    };

    // 0x08
    SettingValue settingValue;
    const char*  settingName;
};
static_assert(sizeof(Setting) == 0x18, "Setting is 0x18 bytes");

extern Setting iXPBase;      // the amount the first level up adds
extern Setting iXPBumpBase;  // how much each further level up adds on top of the one before

// Only levels above the first have an amount to accumulate.
inline bool HasLevelUps(std::int32_t a_level)
{
    return a_level > 1;
}

std::int32_t Function421550(std::int32_t a_level);  // compared: 0x421550
