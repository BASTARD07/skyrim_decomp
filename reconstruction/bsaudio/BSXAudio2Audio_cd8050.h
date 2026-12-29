// Source exposure: mixed (the image's run-time type information; the pinned image listing; merged units of this project, through the included headers community declarations and sibling decompilation code; bsaudio/BSXAudio2Audio_cd7470.h and bsaudio/BSXAudio2Audio_cd81d0.h, labelled there).
// Code origin: written from the pinned image listing; the shape follows the merged BSXAudio2Audio_cd81d0.cpp of this folder.
// SPDX-License-Identifier: CC0-1.0
// BSXAudio2Audio::ReleaseMonitor: GUESS(low); as in the merged BSAudio_cd7470.h
// AddMonitor_cd8620, a_array, a_item: GUESS(low)
// From the included headers, labelled there: g_monitorSlots20cc870 (BSXAudio2Audio_cd7470.h); g_monitorLock3273af8 (bsaudio/BSXAudio2Audio_cd81d0.h)
#pragma once

#include <cstdint>

#include "bsaudio/BSXAudio2Audio_cd7470.h"
#include "bsaudio/BSXAudio2Audio_cd81d0.h"

class BSXAudio2Audio;

// Appends a monitor to an array. A merged header of bscore has this code as the Add of an array of its own element
// type.
std::uint32_t AddMonitor_cd8620(BSTSmallArray<XAudio2Monitor, 8>& a_array, const XAudio2Monitor& a_item);  // callee at 0xcd8620
