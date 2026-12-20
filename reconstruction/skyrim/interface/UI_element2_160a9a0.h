// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_element2, UI_element2::~UI_element2: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_element, UI_element::~UI_element: CRASHLOGGER_PDB(59818@2026.10.24)
// children, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

class UI_element
{
public:
    virtual ~UI_element();
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::vector<UI_element*> children;  // 38
};
static_assert(offsetof(UI_element, children) == 0x38, "UI_element::children at 0x38");

class UI_element2 : public UI_element
{
public:
    UI_element2();
    ~UI_element2() override;  // compared: 0x160a9a0
};
