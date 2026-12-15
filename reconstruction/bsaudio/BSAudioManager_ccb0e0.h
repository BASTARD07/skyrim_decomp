// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAudioManager, BSSoundHandle, soundID, assumeSuccess, state, kInvalidID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAudioManager::sub_140beee70: CRASHLOGGER_PDB(59818@2026.10.24)
// numericIDCallback, unk00, unk05, unk06, unk180, BuildFromResolved: GUESS(low)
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

// Minimal stand-in: audio manager with the numeric-id resolve callback.
class BSAudioManager
{
public:
    void sub_140beee70(BSSoundHandle* a_handle, std::uint32_t a_id, std::uint32_t a_flags);  // compared: 0xccb0e0
    void BuildFromResolved(BSSoundHandle* a_handle, void* a_data, std::uint32_t a_flags);

    std::uint8_t unk00[0x178];  // 00
    bool (*numericIDCallback)(std::uint32_t a_id, void** a_out);  // 178
    std::uint8_t unk180[0x10];  // 180
};
static_assert(offsetof(BSAudioManager, numericIDCallback) == 0x178, "numericIDCallback offset");
static_assert(sizeof(BSAudioManager) == 0x190, "BSAudioManager size");
