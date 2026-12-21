// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Button3, UI_Button3::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_ButtonBase_1312e0, callbacks, unk08, unk90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <vector>

class UI_ButtonBase_1312e0
{
public:
    virtual ~UI_ButtonBase_1312e0();

    std::uint8_t unk08[0x70];  // 08
};
static_assert(sizeof(UI_ButtonBase_1312e0) == 0x78, "UI_ButtonBase_1312e0 size");

class UI_Button3 : public UI_ButtonBase_1312e0
{
public:
    ~UI_Button3() override;  // compared: 0x1312e0 (scalar deleting destructor)

    std::vector<std::function<void()>> callbacks;  // 78
    std::uint8_t unk90[0x18];                      // 90
};
static_assert(offsetof(UI_Button3, callbacks) == 0x78, "UI_Button3::callbacks offset");
static_assert(sizeof(UI_Button3) == 0xA8, "UI_Button3 size");
