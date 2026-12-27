// Source exposure: mixed (pinned image listing and CommonLibSSE-NG declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Record1288d20, unk00, text08, text18, text38, text58, text78, text88, unkA8, textB0, textC0, textD0, unkE0, records, entries, flag, items, unk148: GUESS(low) STANDIN
// BSString, Element12886c0, Element1288480, Item12888f0: from the included headers, labelled there.
#pragma once

#include "Element12886c0.h"
#include "Element1288480.h"
#include "Item12888f0.h"

// noinline: the three vector copies are called out of line at 0x12886c0, 0x1288480 and 0x12888f0.
extern template std::vector<Element12886c0>::vector(const std::vector<Element12886c0>&);
extern template std::vector<Element1288480>::vector(const std::vector<Element1288480>&);
extern template std::vector<Item12888f0>::vector(const std::vector<Item12888f0>&);

struct Record1288d20
{
    Record1288d20(const Record1288d20&);

    std::uint64_t unk00;                    // 00
    BSString text08;                        // 08
    std::string text18;                     // 18
    std::string text38;                     // 38
    std::string text58;                     // 58
    BSString text78;                        // 78
    std::string text88;                     // 88
    std::uint32_t unkA8;                    // A8
    BSString textB0;                        // B0
    BSString textC0;                        // C0
    BSString textD0;                        // D0
    std::uint64_t unkE0[3];                 // E0
    std::vector<Element12886c0> records;    // F8
    std::vector<Element1288480> entries;    // 110
    bool flag;                              // 128
    std::vector<Item12888f0> items;         // 130
    std::uint32_t unk148;                   // 148
};
