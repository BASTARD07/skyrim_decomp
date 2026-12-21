// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functioneaef10, FileObjEaef10, GetFileType, unk00, isNonDisk, unk28, handle, self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) std::int32_t __stdcall GetFileType(void* handle);  // rva: 0x17c84d0

struct FileObjEaef10 {
    std::uint8_t unk00[0x24];
    std::int32_t isNonDisk;
    std::uint8_t unk28[0x08];
    void* handle;
};

static_assert(offsetof(FileObjEaef10, isNonDisk) == 0x24, "isNonDisk offset");
static_assert(offsetof(FileObjEaef10, handle) == 0x30, "handle offset");

std::int32_t Functioneaef10(FileObjEaef10* self);  // compared: 0xeaef10
