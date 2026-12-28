// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AudioThread, unk00, handle, unk60, hasEnded, kNoTimeLimit: GUESS(low)
// WaitForSingleObject, a_object, a_milliseconds: from the documented Windows interface; declared here instead of including windows.h: GUESS(low)
// BSAudioManager, SOUND_MSG, ComposeMessage, g_zeroPoint331c458: from bsaudio/BSAudioManager_ccb540.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSAudioManager_ccb540.h"

extern "C" __declspec(dllimport) std::uint32_t __stdcall WaitForSingleObject(void* a_object, std::uint32_t a_milliseconds);

// Wait for as long as it takes.
constexpr std::uint32_t kNoTimeLimit = 0xFFFFFFFF;

// The thread that works off the sound messages; a partial view.
struct AudioThread
{
    std::uint8_t unk00[0x58];  // 00
    void*        handle;       // 58, the system's handle of the thread
    std::uint8_t unk60;        // 60
    bool         hasEnded;     // 61
};
static_assert(offsetof(AudioThread, handle) == 0x58, "AudioThread::handle offset");
static_assert(offsetof(AudioThread, hasEnded) == 0x61, "AudioThread::hasEnded offset");
