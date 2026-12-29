// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_MarkdownText: CRASHLOGGER_PDB(59818@2026.10.24)
// UI_element: from UI_bottomBar_15e58f0.h, labelled there
// UI_MarkdownText::Function160f280, UI_MarkdownText::elements, UI_MarkdownText::text, UI_MarkdownText::unk90: GUESS(low)
// MarkdownElements, first, last, end: GUESS(low) STANDIN; the layout is that of a std::vector
// Element13c6e0, Function13c6e0: from FreeFunction_13c6e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>

#include "UI_bottomBar_15e58f0.h"
#include "unmapped/support/FreeFunction_13c6e0.h"

// guess: the parts of a text, one after another in a block of their own.
struct MarkdownElements
{
    MarkdownElements(const MarkdownElements&) = delete;
    ~MarkdownElements()
    {
        if (first) {
            Function13c6e0(first, last);
            std::allocator<Element13c6e0>().deallocate(first, static_cast<std::size_t>(end - first));
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    Element13c6e0* first;  // 00
    Element13c6e0* last;   // 08; behind the last part
    Element13c6e0* end;    // 10; the end of the block
};

// Shows a text with its layout marks. guess: elements holds the parts that the text was split into.
class UI_MarkdownText : public UI_element
{
public:
    ~UI_MarkdownText() override;

    void Function160f280();  // callee at 0x160f280

    MarkdownElements elements;  // 58
    std::string      text;      // 70
    std::uint64_t    unk90;     // 90
};
static_assert(sizeof(UI_MarkdownText) == 0x98, "the size the deleting destructor frees");
