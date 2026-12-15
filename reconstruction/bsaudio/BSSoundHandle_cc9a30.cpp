// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xcc9a30 BSSoundHandle::Functioncc9a30
// 0xcc9af0 BSSoundHandle::Functioncc9af0
// 0xcc9cf0 BSSoundHandle::SetCompletionCallback
// 0xcc9d60 BSSoundHandle::Functioncc9d60
// 0xcc9e20 BSSoundHandle::Functioncc9e20
// Adapted bodies: none
#include "BSSoundHandle_cc9a30.h"

namespace
{
    // The manager flag that decides whether a callback is also run straight away.
    constexpr std::uint32_t kCallbackFlag = 0x1;
    // The value Functioncc9d60 hands to a callback it runs straight away.
    constexpr std::uint32_t kCallbackValue = 5000;
    constexpr std::uint32_t kNoFadeFlags = 0;
}

// Passes three floats for a valid sound to the audio manager; reports whether the handle was valid.
bool BSSoundHandle::Functioncc9a30(float x, float y, float z)
{
    const std::uint32_t id = soundID;
    if (id != kInvalidID) {
        BSAudioManager::GetSingleton()->Functionccc180(id, x, y, z);
        return true;
    }

    return false;
}

// Passes five 16-bit values for a valid sound to the audio manager.
void BSSoundHandle::Functioncc9af0(std::uint16_t first, std::uint16_t second, std::uint16_t third, std::uint16_t fourth, std::uint16_t fifth)
{
    const std::uint32_t id = soundID;
    if (id != kInvalidID) {
        BSAudioManager::GetSingleton()->Functionccc3d0(id, first, second, third, fourth, fifth);
    }
}

// Runs the callback at once when the manager flag is clear, then registers it for a valid sound.
void BSSoundHandle::SetCompletionCallback(SoundCallback callback, void* userData)
{
    if (!(BSAudioManager::GetSingleton()->flags & kCallbackFlag) && callback) {
        callback(userData, 0);
    }

    const std::uint32_t id = soundID;
    if (id != kInvalidID) {
        BSAudioManager::GetSingleton()->Functionccc6c0(id, callback, userData);
    }
}

// Like SetCompletionCallback, with another immediate value and another manager function.
void BSSoundHandle::Functioncc9d60(SoundCallback callback, void* userData)
{
    if (!(BSAudioManager::GetSingleton()->flags & kCallbackFlag) && callback) {
        callback(userData, kCallbackValue);
    }

    const std::uint32_t id = soundID;
    if (id != kInvalidID) {
        BSAudioManager::GetSingleton()->Functionccc710(id, callback, userData);
    }
}

// Asks the audio manager to fade a valid sound; reports whether the handle was valid.
bool BSSoundHandle::Functioncc9e20(std::uint16_t mode, std::uint16_t fadeMilliseconds)
{
    const std::uint32_t id = soundID;
    if (id != kInvalidID) {
        BSAudioManager::GetSingleton()->FadeSoundccb9a0(id, mode, fadeMilliseconds, kNoFadeFlags);
        return true;
    }

    return false;
}
