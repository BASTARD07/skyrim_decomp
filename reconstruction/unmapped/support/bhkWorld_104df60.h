// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// bhkWorld, bhkWorld::sub_140DA94F0: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, refCount, unkC6E4, otherCount, Helper104eb80, Helper104ea60, Helper104eca0, Helper104ee70, Helper104f0a0, flag, arg1, arg2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkWorld {
public:
    std::uint8_t unk00[0xC6E0];
    std::uint32_t refCount;
    std::uint8_t unkC6E4[0x10];
    std::uint32_t otherCount;

    void Helper104eb80(std::uint32_t arg1, std::uint32_t arg2);  // rva: 0x104eb80
    void Helper104ea60();  // rva: 0x104ea60
    void Helper104eca0();  // rva: 0x104eca0
    void Helper104ee70();  // rva: 0x104ee70
    void Helper104f0a0();  // rva: 0x104f0a0
    void sub_140DA94F0(bool flag);  // compared: 0x104df60
};

static_assert(offsetof(bhkWorld, refCount) == 0xC6E0, "refCount offset");
static_assert(offsetof(bhkWorld, otherCount) == 0xC6F4, "otherCount offset");
