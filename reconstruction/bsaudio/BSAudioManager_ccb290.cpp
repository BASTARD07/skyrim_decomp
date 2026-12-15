// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xccb290 BSAudioManager::GetSoundHandleByName
// CI hash: 0xccb290 ?GetSoundHandleByName@BSAudioManager@@QEAAXPEAUBSSoundHandle@@PEBDI@Z
#include "BSAudioManager_ccb290.h"

// Resolve the name through the callback and build the handle, else reset the handle.
void BSAudioManager::GetSoundHandleByName(BSSoundHandle* a_handle, const char* a_name, std::uint32_t a_flags)
{
    void* data = nullptr;
    if (nameIDCallback && nameIDCallback(a_name, &data)) {
        BuildFromResolved(a_handle, data, a_flags);
        return;
    }
    a_handle->soundID = kInvalidID;
    a_handle->assumeSuccess = false;
    a_handle->state = 0;
}
