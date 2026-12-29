// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; sibling bodies named below).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141450000_a_f4.cpp:111 resembles CallbackPtr::~CallbackPtr (CC0-1.0); nothing was adapted from it
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e7d00 StackCallbackArchive::LoadCallbacks
// CI hash: 0x9e7d00 ?LoadCallbacks@StackCallbackArchive@@QEAA_NAEAVBSStorage@@GAEAVCallbackReceiver@@@Z
// Labels: StackCallbackArchive_9e7d00.h.
// count, success, callback, i: GUESS(low)
#include "StackCallbackArchive_9e7d00.h"


// Loads a count and then that many callbacks, handing each to the receiver; stops at the first failed load.
bool StackCallbackArchive::LoadCallbacks(BSStorage& a_storage, std::uint16_t a_version, CallbackReceiver& a_receiver)
{
    std::uint32_t count = 0;
    bool success = a_storage.ReadValue(count) == BSStorageDefs::ErrorCode::kNone;
    CallbackPtr callback;
    for (std::uint32_t i = 0; i < count && success; ++i) {
        success = LoadCallback(a_storage, a_version, callback);
        if (success) {
            a_receiver.Add(callback);
        }
    }
    return success;
}
