// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x66c180 NodeRelease66c180::Release
// CI hash: 0x66c180 ?Release@NodeRelease66c180@@SAXPEAVNiAVObject66c180@@@Z
// Adapted bodies: none
#include "NodeRelease66c180_66c180.h"
#include "../../bscore/AutoMemContext.h"

// A node that others still use is updated. The last reference goes through the list for later.
void NodeRelease66c180::Release(NiAVObject66c180* a_node)
{
    AutoMemContext context(kMemoryContext);
    // Other threads may change the count; it is only read here, so the plain view is enough.
    if (const_cast<const std::uint32_t&>(a_node->_refCount) > 1) {
        UpdateData66c180 data = { 0.0f, kUpdateFlags };
        a_node->Update(data);
    } else {
        QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>(a_node));
    }
    a_node->DecRefCount();
}
