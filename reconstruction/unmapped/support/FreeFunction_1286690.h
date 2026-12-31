// Source exposure: mixed (the pinned image listing; community headers; through the included header, sibling sources and names).
// Code origin: original reconstruction from the pinned image listing; BSString comes from bscore/BSString_10d710.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CopyConstructRecord_1286690, Record_1286690, SubObj_1286690, ItemSub24_1286690, Item64_1286690, str00, str10, str20, stdStr30, stdStr50, str70, str80, str90, stdStrA0, subC0, subF0, vec120, field00, field08, field20, field28, begin00, end08, cap10, name00, list10, list28, a_*: GUESS(low) STANDIN
// BSString: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <string>
#include <vector>

#include "bscore/BSString_10d710.h"

struct SubObj_1286690
{
    inline SubObj_1286690(const SubObj_1286690& a_other) :
        field00(a_other.field00),
        field08(a_other.field08),
        str10(a_other.str10),
        field20(a_other.field20),
        field28(a_other.field28)
    {}

    ~SubObj_1286690();  // callee at 0x12896a0

    std::uint64_t field00;  // 00
    std::uint64_t field08;  // 08
    BSString      str10;    // 10
    std::uint64_t field20;  // 20
    std::uint64_t field28;  // 28
};
static_assert(sizeof(SubObj_1286690) == 0x30, "SubObj_1286690 size");

struct ItemSub24_1286690
{
    void* begin00;  // 00
    void* end08;    // 08
    void* cap10;    // 10
};
static_assert(sizeof(ItemSub24_1286690) == 0x18, "ItemSub24_1286690 size");

struct Item64_1286690
{
    Item64_1286690(const Item64_1286690& a_other);  // callee at 0x1288ef0
    ~Item64_1286690();                              // callee at 0x12895e0

    BSString          name00;  // 00
    ItemSub24_1286690 list10;  // 10
    ItemSub24_1286690 list28;  // 28
};
static_assert(sizeof(Item64_1286690) == 0x40, "Item64_1286690 size");

struct Record_1286690
{
    inline Record_1286690(const Record_1286690& a_other) :
        subC0(a_other.subC0),
        subF0(a_other.subF0)
    {
        str00 = a_other.str00;
        str10 = a_other.str10;
        str20 = a_other.str20;
        stdStr30 = a_other.stdStr30;
        str70 = a_other.str70;
        str80 = a_other.str80;
        str90 = a_other.str90;
        stdStrA0 = a_other.stdStrA0;

        vec120.clear();
        for (std::uint32_t i = 0; i < a_other.vec120.size(); ++i) {
            vec120.push_back(a_other.vec120[i]);
        }
    }

    BSString                    str00;     // 00
    BSString                    str10;     // 10
    BSString                    str20;     // 20
    std::string                 stdStr30;  // 30
    std::string                 stdStr50;  // 50
    BSString                    str70;     // 70
    BSString                    str80;     // 80
    BSString                    str90;     // 90
    std::string                 stdStrA0;  // A0
    SubObj_1286690              subC0;     // C0
    SubObj_1286690              subF0;     // F0
    std::vector<Item64_1286690> vec120;    // 120
};
static_assert(offsetof(Record_1286690, stdStr30) == 0x30, "stdStr30 offset");
static_assert(offsetof(Record_1286690, stdStr50) == 0x50, "stdStr50 offset");
static_assert(offsetof(Record_1286690, str70) == 0x70, "str70 offset");
static_assert(offsetof(Record_1286690, stdStrA0) == 0xA0, "stdStrA0 offset");
static_assert(offsetof(Record_1286690, subC0) == 0xC0, "subC0 offset");
static_assert(offsetof(Record_1286690, subF0) == 0xF0, "subF0 offset");
static_assert(offsetof(Record_1286690, vec120) == 0x120, "vec120 offset");
static_assert(sizeof(Record_1286690) == 0x138, "Record_1286690 size");

Record_1286690* CopyConstructRecord_1286690(Record_1286690& a_self, const Record_1286690& a_other);  // compared: 0x1286690
