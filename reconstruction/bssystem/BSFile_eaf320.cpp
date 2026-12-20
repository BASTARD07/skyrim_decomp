// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeaf320 BSFile::Functioneaf320
// Adapted bodies: none
#include "BSFile_eaf320.h"

#include <cstddef>
#include <cstring>

// Functioneac790, Functioneae2e0, Functioneaca30: GUESS(low); callees at RVAs 0xeac790, 0xeae2e0, 0xeaca30
void* Functioneac790(std::size_t size);
void Functioneae2e0(void* data, std::uint32_t size, void* arg4, std::uint32_t arg5);
void Functioneaca30(void* memory);

std::uint32_t BSFile::Functioneaf320(const void* a_data, std::uint32_t a_size, void* a_arg4, std::uint32_t a_arg5)
{
    if (a_size == 0) {
        return 0;
    }
    void* buffer = Functioneac790(a_size);
    std::memcpy(buffer, a_data, a_size);
    Functioneae2e0(buffer, a_size, a_arg4, a_arg5);
    const std::uint32_t written = Functioneadff0(buffer, a_size);
    Functioneaca30(buffer);
    return written;
}
