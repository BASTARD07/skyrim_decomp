// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the solved UI_Dialog_1607f20; the sources of the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Dialog: EXE_RTTI
// UI_element, UI_element2: in UI_element.h and UI_element2.h, labelled there
// field58, field80, elements, fieldA0: GUESS(low); named as in the solved unit UI_Dialog_1607f20.h
// UI_Dialog::Function1607240, UI_Dialog::Function1607460, UI_Dialog::unk60, unk84, index, input: GUESS(low)
// InputState1607240, Button, Button::unk00, Button::unk04, Button::unk08, Button::unk0C, Button::pressed, buttons, TakePress, ButtonIndex, kPrevious, kNext, kClose, kActivate, kButtonCount, Function1609bc0, element: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "UI_element2.h"

void Function1609bc0(UI_element* element);  // callee at 0x1609bc0, declared only

// The input a menu page reads, as far as the dialog shows it: elements of 0x14 bytes with a flag at 10, read at the indexes named below. How many there are, and what stands before them, is a guess.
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

class UI_Dialog : public UI_element2
{
public:
    ~UI_Dialog() override;                                   // 00
    virtual void Function1607240(InputState1607240* input);  // 0E, compared: 0x1607240
    void         Function1607460(std::int32_t index);        // callee at 0x1607460, declared only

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
