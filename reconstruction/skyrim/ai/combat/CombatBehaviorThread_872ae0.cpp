// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x872ae0 CombatBehaviorThread::CombatBehaviorThread
// Adapted bodies: none
#include "CombatBehaviorThread_872ae0.h"

// Constructs a combat behavior thread, assigns its controller thread ID, and attaches it to its parent thread.
CombatBehaviorThread::CombatBehaviorThread(CombatBehaviorController* a_controller, CombatBehaviorThread* a_parent)
    : unk120(0)
    , unk138(nullptr)
    , unk140(nullptr)
    , unk148(0)
    , state(2)
    , flags(0)
    , controller(a_controller)
    , parent(a_parent)
{
    threadID = a_controller->NextThreadID();
    if (parent) {
        parent->children.PushBack(this);
        unk128 = parent->unk128;
    }
}
