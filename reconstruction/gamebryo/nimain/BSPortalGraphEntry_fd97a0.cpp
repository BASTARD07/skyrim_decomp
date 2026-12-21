// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfd97a0 BSPortalGraphEntry::HasSharedRoomVisibility
// Adapted bodies: none
#include "BSPortalGraphEntry_fd97a0.h"

// Returns true if both entries see unbound space or share at least one accumulated multibound room.
bool BSPortalGraphEntry::HasSharedRoomVisibility(const BSPortalGraphEntry* a_other) const
{
    bool shared = false;
    if (visibleUnboundSpace && a_other->visibleUnboundSpace)
    {
        shared = true;
    }
    else if (multiBoundRoomAccumList.size > 0 && a_other->multiBoundRoomAccumList.size > 0)
    {
        for (auto it = multiBoundRoomAccumList.begin(); it != multiBoundRoomAccumList.end() && !shared; )
        {
            BSMultiBoundRoom* room = *it;
            ++it;
            shared = a_other->multiBoundRoomAccumList.Find(room) != 0xFFFFFFFFu;
        }
    }

    return shared;
}
