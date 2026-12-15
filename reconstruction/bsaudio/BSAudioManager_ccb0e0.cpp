// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xccb0e0 BSAudioManager::sub_140beee70
// CI hash: 0xccb0e0 ?sub_140beee70@BSAudioManager@@QEAAXPEAUBSSoundHandle@@II@Z
#include "BSAudioManager_ccb0e0.h"

// Resolve the id through the callback and build the handle, else reset the handle.
void BSAudioManager::sub_140beee70(BSSoundHandle* a_handle, std::uint32_t a_id, std::uint32_t a_flags)
{
    void* data = nullptr;
    if (numericIDCallback && numericIDCallback(a_id, &data)) {
        BuildFromResolved(a_handle, data, a_flags);
        return;
    }
    a_handle->soundID = kInvalidID;
    a_handle->assumeSuccess = false;
    a_handle->state = 0;
}
