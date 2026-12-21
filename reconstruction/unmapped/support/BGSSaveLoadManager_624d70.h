// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB name map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager::sub_140588F20: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager, SaveSub138_624d70, g_threadTag_tls_0x768, Function19ebc0, unk00, sub138, unk139, field250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_threadTag_tls_0x768;  // rva: 0x369a278

struct SaveSub138_624d70 {
    void Function19ebc0(const char* a_name, bool a_flag);  // callee at 0x19ebc0, declared only
};

class BGSSaveLoadManager
{
public:
    void sub_140588F20(const char* a_name, std::uint32_t a_value);  // compared: 0x624d70

    std::uint8_t      unk00[0x138];
    SaveSub138_624d70 sub138;        // 138
    std::uint8_t      unk139[0x117];
    std::uint32_t     field250;      // 250
};
static_assert(offsetof(BGSSaveLoadManager, sub138) == 0x138, "sub138 offset");
static_assert(offsetof(BGSSaveLoadManager, field250) == 0x250, "field250 offset");
