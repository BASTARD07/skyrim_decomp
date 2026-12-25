// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the solved UI_Dialog_1607f20; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1607240 UI_Dialog::Function1607240
// Adapted bodies: none
#include "UI_Dialog_1607240.h"

// guess: handles one button press: activates the selected element, moves the selection up or down
// within the list, or asks for the dialog to close when it may be closed.
void UI_Dialog::Function1607240(InputState1607240* input)
{
    if (input->TakePress(InputState1607240::kActivate)) {
        if (field80 >= 0 && static_cast<std::size_t>(field80) < elements.size()) {
            UI_element* element = elements[field80];
            if (element) {
                static_cast<UI_button2*>(element)->Press();
            }
        }
    } else if (input->TakePress(InputState1607240::kPrevious)) {
        const std::int32_t previous = field80 - 1;
        Function1607460(previous > 0 ? previous : 0);
    } else if (input->TakePress(InputState1607240::kNext)) {
        const std::int32_t next = field80 + 1;
        const std::int32_t last = static_cast<std::int32_t>(elements.size()) - 1;
        Function1607460(next < last ? next : last);
    } else if (input->TakePress(InputState1607240::kClose)) {
        if (fieldA0) {
            field58 = true;
        }
    }
}
