// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AlchemyItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1e6a10, Obj1dbb40, CopyEntryTable1dc120: GUESS(low); names inferred from the calls and the 0x130 local spacing the listing shows
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1dbb40
{
public:
    Obj1dbb40();
    ~Obj1dbb40();
    Obj1dbb40& operator=(const Obj1dbb40& a_other);

    std::uint64_t unknown00_q[38];
};
static_assert(sizeof(Obj1dbb40) == 0x130, "Obj1dbb40 size");

void CopyEntryTable1dc120(Obj1dbb40* a_dest, Obj1dbb40* a_source);

class AlchemyItem
{
public:
    void Function1e6a10(Obj1dbb40* a_arg);
};
