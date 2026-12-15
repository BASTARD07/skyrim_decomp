// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original bodies from the pinned image listing; BSAudioManager, GetSingleton and kInvalidID declared after CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSoundHandle, BSSoundHandle::SetCompletionCallback, soundID, assumeSuccess, state, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager, GetSingleton, kInvalidID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::Functioncc9a30, BSSoundHandle::Functioncc9af0, BSSoundHandle::Functioncc9d60, BSSoundHandle::Functioncc9e20: GUESS(low)
// BSAudioManager::Functionccc180, BSAudioManager::Functionccc3d0, BSAudioManager::Functionccc6c0, BSAudioManager::Functionccc710, BSAudioManager::FadeSoundccb9a0: GUESS(low)
// SoundCallback, kCallbackFlag, kCallbackValue, kNoFadeFlags, unk000, soundIDArg, callback, userData, x, y, z, first, second, third, fourth, fifth, mode, fadeMilliseconds, fadeFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using SoundCallback = void (*)(void* userData, std::uint32_t value);

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();

    void Functionccc180(std::uint32_t soundIDArg, float x, float y, float z);
    void Functionccc3d0(std::uint32_t soundIDArg, std::uint16_t first, std::uint16_t second, std::uint16_t third, std::uint16_t fourth, std::uint16_t fifth);
    void Functionccc6c0(std::uint32_t soundIDArg, SoundCallback callback, void* userData);
    void Functionccc710(std::uint32_t soundIDArg, SoundCallback callback, void* userData);
    void FadeSoundccb9a0(std::uint32_t soundIDArg, std::uint16_t mode, std::uint16_t fadeMilliseconds, std::uint32_t fadeFlags);

    // 000: members these functions do not use
    std::uint8_t unk000[0x16C];
    // 16C
    std::uint32_t flags;
};
static_assert(0x16C == offsetof(BSAudioManager, flags), "the manager flags are at 16C");

class BSSoundHandle
{
public:
    static constexpr std::uint32_t kInvalidID = 0xFFFFFFFF;

    bool Functioncc9a30(float x, float y, float z);
    void Functioncc9af0(std::uint16_t first, std::uint16_t second, std::uint16_t third, std::uint16_t fourth, std::uint16_t fifth);
    void SetCompletionCallback(SoundCallback callback, void* userData);
    void Functioncc9d60(SoundCallback callback, void* userData);
    bool Functioncc9e20(std::uint16_t mode, std::uint16_t fadeMilliseconds);

    // 00
    std::uint32_t soundID;
    // 04
    bool assumeSuccess;
    // 08
    std::uint32_t state;
};
static_assert(0xC == sizeof(BSSoundHandle), "a sound handle is twelve bytes");
static_assert(0x0 == offsetof(BSSoundHandle, soundID), "the sound ID comes first");
