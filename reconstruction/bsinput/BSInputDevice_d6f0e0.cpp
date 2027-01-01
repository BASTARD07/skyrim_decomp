// Source exposure: mixed (Fallout 4 sibling; community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_f_f4.cpp:188
// Adapted bodies: BSInputDevice::ParseFileLine, BSTHashMap::SetAt and BSTDefaultScatterTable::SetAt, from the sibling source above (it keeps the same two pointers to the new button)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd6f0e0 BSInputDevice::ParseFileLine
#include "BSInputDevice_d6f0e0.h"

// Reads one line of the controls file, a name, the number the hardware gives and the number the game uses, and adds the button.
void BSInputDevice::ParseFileLine(const char* a_line, std::uint32_t /* a_lineNumber */)
{
    AutoMemContext context(0x59);
    if (a_line) {
        InputButton*  newButton = new InputButton();
        InputButton*  button = newButton;
        std::uint32_t hardwareValue = 0;
        char*         tokenContext = nullptr;

        const std::size_t size = std::strlen(a_line) + 1;
        char*             text = new char[size];
        strcpy_s(text, size, a_line);

        char* token = strtok_s(text, g_delimiters1a23558, &tokenContext);
        if (token) {
            button->name = BSFixedString(token);
        }
        token = strtok_s(nullptr, g_delimiters1a23558, &tokenContext);
        if (token) {
            ScanText2d6b20(token, g_hexFormat197bae8, &hardwareValue);
        }
        token = strtok_s(nullptr, g_delimiters1a23558, &tokenContext);
        if (token) {
            ScanText2d6b20(token, g_decimalFormat1b58908, &button->keycode);
        }

        deviceButtons.SetAt(hardwareValue, newButton);
        buttonNameIDMap.SetAt(button->name, hardwareValue);
        delete[] text;
    }
}
