// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond09030, Entryd09030, Paged09030, text, reserved, reserved2, references, length, owner, Appendd09030, Released09030: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct Entryd09030 {
    const char* text;
    std::uint64_t reserved;
    std::uint32_t references;
    std::uint32_t reserved2;
    std::uint32_t length;
};

struct Paged09030 {
    void* owner;
};

extern "C" Entryd09030* Appendd09030(void* owner, const char* text, unsigned length,
                                    const char* suffix, std::size_t count);
extern "C" void Released09030(Entryd09030* entry);

extern "C" void Functiond09030(Entryd09030** slot, const char* suffix);
