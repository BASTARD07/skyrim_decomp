// Source exposure: mixed (the pinned image listing; community headers and permitted sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Form7625f0, Description7625f0, GetDescription, unk00, description, GetDefaultMessage_154440, HintManager7625f0, Show, g_hintManager3245338, kDescriptionField7625f0, kFirstHint7625f0, kLastHint7625f0, GetBinding7625f0, first, second, third, Default762730, Function7625f0: GUESS(low) STANDIN
// Types from the included project headers are labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include "OwnedText573d40.h"
#include "../../bscore/BSFixedString.h"
#include "FreeFunction_762730.h"

class Form7625f0;

// The description part of a form.
class Description7625f0
{
public:
    void GetDescription(OwnedText573d40& a_text, const Form7625f0* a_parent, std::uint32_t a_fieldType);  // callee at 0x1e1380

    std::uint64_t unk00[2];  // 00
};

// Partial view of a message form.
class Form7625f0
{
public:
    std::uint8_t      unk00[0x30];  // 00
    Description7625f0 description;  // 30
};
static_assert(offsetof(Form7625f0, description) == 0x30, "Form7625f0::description offset");

Form7625f0* GetDefaultMessage_154440(std::uint32_t a_index);  // callee at 0x154440

// Shows hints to the player.
class HintManager7625f0
{
public:
    // callee at 0x9311c0
    void Show(const void* a_binding, const BSFixedString& a_text, float a_seconds, float a_interval, std::uint32_t a_count);
};

extern HintManager7625f0* g_hintManager3245338;  // data at 0x3245338

constexpr std::uint32_t kDescriptionField7625f0 = 0x43534544;  // the letters DESC
constexpr std::uint32_t kFirstHint7625f0 = 0x105;
constexpr std::uint32_t kLastHint7625f0 = 0x107;

// The binding that a hint belongs to.
inline const void* GetBinding7625f0(std::uint32_t a_index)
{
    switch (a_index) {
    case 0x105:
        return g_bindings762730->first;
    case 0x106:
        return g_bindings762730->second;
    case 0x107:
        return g_bindings762730->third;
    default:
        return Default762730();
    }
}

void Function7625f0(std::uint32_t a_index);  // compared: 0x7625f0
