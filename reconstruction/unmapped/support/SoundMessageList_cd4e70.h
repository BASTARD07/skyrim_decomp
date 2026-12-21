// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SoundMessageList, SoundMessageList::SwapContents: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// SoundMessageList::SwapContents: CRASHLOGGER_PDB(59818@2026.10.24)
// first, second, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SoundMessageList
{
public:
    void SwapContents(SoundMessageList& a_other);  // compared: 0xcd4e70

    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};
static_assert(offsetof(SoundMessageList, first) == 0x00, "SoundMessageList::first offset");
static_assert(offsetof(SoundMessageList, second) == 0x08, "SoundMessageList::second offset");
static_assert(sizeof(SoundMessageList) == 0x10, "SoundMessageList size");
