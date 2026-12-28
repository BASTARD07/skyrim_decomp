// Source exposure: mixed (local pinned-image analysis, community declarations, and Fallout 3 and private Fallout 4 sibling shapes).
// Code origin: original graph reconstruction with adapted community lock release.
// Adapted bodies: PortalMutex::Unlock follows BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT).
// Adapted bodies: the two array searches follow BSPortalGraph_fda750.cpp and BSPortalGraph_fda870.cpp of this repository.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfda930 BSPortalGraph::FlushAlwaysRenderChildAdds
// CI hash: 0xfda930 ?FlushAlwaysRenderChildAdds@BSPortalGraph@@QEAAXXZ
#include "BSPortalGraph_fda930.h"

// Applies the pending always-render additions, then the pending removals, and empties both queues.
void BSPortalGraph::FlushAlwaysRenderChildAdds()
{
    graphLock.Lock(0);

    for (auto it = pendingAdds.begin(); it != pendingAdds.end(); ++it) {
        NiAVObject* child = (*it).ptr;
        if (child != nullptr) {
            AutoMemContext memContext(PortalGraphMemoryContext);
            bool exists = false;
            for (std::uint32_t i = 0; i < alwaysRenderChildren.itemCount; ++i) {
                const NiPointer<NiAVObject>& entry = alwaysRenderChildren[i];
                NiPointer<NiAVObject> current(entry);
                if (current.ptr != nullptr && current.ptr == child) {
                    exists = true;
                }
            }
            if (!exists) {
                alwaysRenderChildren.Append(child);
            }
        }
    }
    pendingAdds.Clear(false);

    for (auto it = pendingRemoves.begin(); it != pendingRemoves.end(); ++it) {
        NiAVObject* child = (*it).ptr;
        if (child != nullptr) {
            for (std::uint32_t i = 0; i < alwaysRenderChildren.itemCount; ++i) {
                const NiPointer<NiAVObject>& entry = alwaysRenderChildren[i];
                NiPointer<NiAVObject> current(entry);
                if (current.ptr != nullptr && current.ptr == child) {
                    alwaysRenderChildren.RemoveRange(i, 1);
                    current.ptr->flags &= ~1u;
                    break;
                }
            }
        }
    }
    pendingRemoves.Clear(false);

    graphLock.Unlock();
}
