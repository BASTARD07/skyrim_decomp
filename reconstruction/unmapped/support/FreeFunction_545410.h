// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource::ID: CRASHLOGGER_PDB(59818@2026.10.24)
// BSResourceID_QIsEmpty, file, ext, dir: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

namespace BSResource
{
    struct ID
    {
        std::uint32_t file;  // 00
        std::uint32_t ext;   // 04
        std::uint32_t dir;   // 08

        std::uint64_t GetFileKey() const
        {
            return (static_cast<std::uint64_t>(ext) << 32) | file;
        }
    };
    static_assert(offsetof(ID, file) == 0x00, "BSResource::ID::file offset");
    static_assert(offsetof(ID, ext) == 0x04, "BSResource::ID::ext offset");
    static_assert(offsetof(ID, dir) == 0x08, "BSResource::ID::dir offset");
    static_assert(sizeof(ID) == 0x0C, "BSResource::ID size");
}

bool BSResourceID_QIsEmpty(const BSResource::ID* a_id);  // compared: 0x545410
