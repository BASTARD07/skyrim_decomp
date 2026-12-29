// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_MarkdownText: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_element: from UI_bottomBar_15e58f0.h, labelled there
// UI_MarkdownText::Function160f280, UI_MarkdownText::elements, UI_MarkdownText::text, UI_MarkdownText::unk90: GUESS(low)
// Element13c6e0, Function13c6e0: from FreeFunction_13c6e0.h, labelled there
#pragma once

#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "UI_bottomBar_15e58f0.h"
#include "unmapped/support/FreeFunction_13c6e0.h"

// The library's loop over the elements of a dying vector is a function of its own in the program, which is matched under another name.
template <>
inline void std::_Destroy_range<std::allocator<Element13c6e0>>(Element13c6e0* a_first, Element13c6e0* a_last, std::allocator<Element13c6e0>&)
{
    Function13c6e0(a_first, a_last);
}

// Shows a text with its layout marks. guess: elements holds the parts that the text was split into.
class UI_MarkdownText : public UI_element
{
public:
    ~UI_MarkdownText() override;

    void Function160f280();  // callee at 0x160f280

    std::vector<Element13c6e0> elements;  // 58
    std::string                text;      // 70
    std::uint64_t              unk90;     // 90
};
static_assert(sizeof(UI_MarkdownText) == 0x98, "the size the deleting destructor frees");
