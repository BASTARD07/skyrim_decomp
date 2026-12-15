// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAudioManager, BSSoundHandle, soundID, assumeSuccess, state, kInvalidID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAudioManager::GetSoundHandleByName: CRASHLOGGER_PDB(59818@2026.10.24)
// nameIDCallback, unk00, unk05, unk06, unk188, BuildFromResolved: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Sound handle: id, success flag and state.
struct BSSoundHandle
{
    std::uint32_t soundID;  // 00
    bool assumeSuccess;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    std::uint32_t state;  // 08
};
static_assert(sizeof(BSSoundHandle) == 0x0C, "BSSoundHandle size");

constexpr std::uint32_t kInvalidID = 0xFFFFFFFF;

// Minimal stand-in: audio manager with the name resolve callback.
class BSAudioManager
{
public:
    void GetSoundHandleByName(BSSoundHandle* a_handle, const char* a_name, std::uint32_t a_flags);  // compared: 0xccb290
    void BuildFromResolved(BSSoundHandle* a_handle, void* a_data, std::uint32_t a_flags);

    std::uint8_t unk00[0x180];  // 00
    bool (*nameIDCallback)(const char* a_name, void** a_out);  // 180
    std::uint8_t unk188[0x08];  // 188
};
static_assert(offsetof(BSAudioManager, nameIDCallback) == 0x180, "nameIDCallback offset");
static_assert(sizeof(BSAudioManager) == 0x190, "BSAudioManager size");
