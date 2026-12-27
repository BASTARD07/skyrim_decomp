// Source exposure: binary-analysis (the pinned image listing; this project's headers of 0x242ac0 and 0xbc8c30).
// Code origin: adapted from this project's reconstruction of 0x242ac0 (unmapped/support/FreeFunction_242ac0) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x242910 Function242910
// Labels: FreeFunction_242910.h.
// Adapted bodies: 0x242ac0 (reconstruction/unmapped/support/FreeFunction_242ac0.cpp).
#include "FreeFunction_242910.h"

// Asks the loader for one resource; a hook runs when it is still being loaded.
inline std::uint32_t TryLoadAndWait(Manager_242ac0& a_manager, const Key_242ac0& a_key, void* a_outBuf)
{
    void*         handle = nullptr;
    std::uint32_t outSize;
    std::uint32_t status = 1;
    if (a_manager.subD0.Lookup(&a_key, &handle, 0)) {
        status = a_manager.subD0.LoadWithCount(0, handle, a_outBuf, 1, &outSize);
        if (status == kPending) {
            g_waitForRequest2079500();
        }
    }
    return status;
}

// 0x242910
// Loads a resource from the primary directory when that is enabled, then from the secondary directory.
std::uint32_t Function242910(const Req_242ac0* a_req, void* a_outBuf)
{
    std::uint32_t status = 1;
    if (g_usePrimary_242ac0) {
        status = TryLoadAndWait(*g_mgr_242ac0, Key_242ac0(a_req->field00, g_primaryId_242ac0, a_req->field08), a_outBuf);
    }
    if (status == 1) {
        status = TryLoadAndWait(*g_mgr_242ac0, Key_242ac0(a_req->field00, g_secondaryId_242ac0, a_req->field08), a_outBuf);
    }
    return status;
}
