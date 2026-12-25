// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the solved UI_Dialog_1607f20; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Dialog, UI_element: EXE_RTTI
// field58, field80, elements, fieldA0: GUESS(low); named as in the solved unit UI_Dialog_1607f20.h
// UI_Dialog::Function1607240, UI_Dialog::Function1607460, UI_Dialog::unk60, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk84, index, input: GUESS(low)
// InputState1607240, Button, Button::unk00, Button::unk04, Button::unk08, Button::unk0C, Button::pressed, buttons, TakePress, ButtonIndex, kPrevious, kNext, kClose, kActivate, kButtonCount, Function1609bc0, element: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

class UI_element;

void Function1609bc0(UI_element* element);  // callee at 0x1609bc0, declared only

// The input a menu page reads; only the buttons the dialog uses are named.
struct InputState1607240
{
    struct Button
    {
        std::uint32_t unk00;    // 00
        std::uint32_t unk04;    // 04
        std::uint32_t unk08;    // 08
        std::uint32_t unk0C;    // 0C
        bool          pressed;  // 10
    };
    static_assert(sizeof(Button) == 0x14, "Button size");

    // guess: named after what the dialog does with each press.
    enum ButtonIndex : std::uint32_t
    {
        kPrevious = 2,
        kNext = 3,
        kClose = 18,
        kActivate = 19,
        kButtonCount
    };

    // Tells whether the button was pressed and clears the press, so that it is handled once.
    bool TakePress(ButtonIndex index)
    {
        const bool pressed = buttons[index].pressed;
        buttons[index].pressed = false;
        return pressed;
    }

    // guess: that the entries start at the beginning; the length is only the highest index seen here plus one.
    Button buttons[kButtonCount];  // 000
};

// Partial view: the bases are left out, their members are the unkNN before field58.
class UI_Dialog
{
public:
    virtual ~UI_Dialog();  // 00

    void Function1607240(InputState1607240* input);  // compared: 0x1607240
    void Function1607460(std::int32_t index);        // callee at 0x1607460, declared only

    std::uint64_t            unk08;       // 08
    std::uint64_t            unk10;       // 10
    std::uint64_t            unk18;       // 18
    std::uint64_t            unk20;       // 20
    std::uint64_t            unk28;       // 28
    std::uint64_t            unk30;       // 30
    std::uint64_t            unk38;       // 38
    std::uint64_t            unk40;       // 40
    std::uint64_t            unk48;       // 48
    std::uint64_t            unk50;       // 50
    bool                     field58;     // 58
    std::uint64_t            unk60[0x4];  // 60
    std::int32_t             field80;     // 80
    std::uint32_t            unk84;       // 84
    std::vector<UI_element*> elements;    // 88
    bool                     fieldA0;     // A0
};
static_assert(offsetof(UI_Dialog, field58) == 0x58, "field58 offset");
static_assert(offsetof(UI_Dialog, elements) == 0x88, "elements offset");
static_assert(sizeof(UI_Dialog) == 0xA8, "UI_Dialog size");
