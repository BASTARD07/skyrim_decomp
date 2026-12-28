// Source exposure: mixed (sibling list pattern through bscore/BSSimpleList_258f80.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; RemoveHead_258740 follows BSSimpleList::RemoveAll in bscore/BSSimpleList_258f80.h.
// SPDX-License-Identifier: CC0-1.0
// 0x258740 ListOwner_258740::~ListOwner_258740
// CI hash: 0x258740 ??1ListOwner_258740@@UEAA@XZ
// Adapted bodies: RemoveHead_258740 follows BSSimpleList::RemoveAll in bscore/BSSimpleList_258f80.h
#include "FreeFunction_258740.h"

// Pops all nodes from the intrusive list, deleting owned items and freeing link nodes.
ListOwner_258740::~ListOwner_258740()
{
    while (head.item != nullptr) {
        Item_258740* item = head.item;
        RemoveHead_258740(head);
        if (ownsItems) {
            delete item;
        }
    }
    count = 0;
}
