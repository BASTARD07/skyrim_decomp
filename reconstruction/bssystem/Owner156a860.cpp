// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xeaf320 (bssystem/BSFile_eaf320): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x156a860 Owner156a860::Function156a860
#include "Owner156a860.h"
#include <cstddef>
#include <cstring>

// Functioneac790_156a860, Functioneae2e0_156a860, Functioneaca30_156a860: GUESS(low) STANDIN
void* Functioneac790_156a860(std::size_t size);

void Functioneae2e0_156a860(void* data, std::uint32_t size, void* arg4, std::uint32_t arg5);

void Functioneaca30_156a860(void* memory);

// guess: same compiled code as matched 0xeaf320 apart from relocated fields; its role here is not established.
std::uint32_t Owner156a860::Function156a860(const void* a_data, std::uint32_t a_size, void* a_arg4, std::uint32_t a_arg5)
{
    if (a_size == 0) {
        return 0;
    }
    void* buffer = Functioneac790_156a860(a_size);
    std::memcpy(buffer, a_data, a_size);
    Functioneae2e0_156a860(buffer, a_size, a_arg4, a_arg5);
    const std::uint32_t written = Functioneadff0(buffer, a_size);
    Functioneaca30_156a860(buffer);
    return written;
}
