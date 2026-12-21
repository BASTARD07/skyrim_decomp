// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcd4e70 SoundMessageList::SwapContents
// Adapted bodies: none
#include "SoundMessageList_cd4e70.h"

// Exchanges the two link fields between this list and a_other.
void SoundMessageList::SwapContents(SoundMessageList& a_other)
{
    std::uint64_t thisFirst = first;
    std::uint64_t otherFirst = a_other.first;
    std::uint64_t otherSecond = a_other.second;
    a_other.first = thisFirst;
    std::uint64_t thisSecond = second;
    a_other.second = thisSecond;
    first = otherFirst;
    second = otherSecond;
}
