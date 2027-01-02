// Near miss: 5.52% | layout-unknown
// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original; the pinned image listing and decompiler hint
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e8bf0 TESRace::Function3e8bf0
// Adapted bodies: none.

#include <cstdint>

extern "C" void Functionce25f0(std::uint32_t* a_out, std::uint64_t a_value);
extern "C" void Functioncde810(void* a_a, void* a_b);
extern "C" void* Functioncde250_140cde250(void* a_a, std::uint32_t a_b, int a_c);
extern "C" void Function3eac00(void* a_a, void* a_b, void* a_c, std::uint32_t* a_d);
extern "C" void Functionce0970(void* a_a);
extern "C" void Functionce09f0(void* a_a, void* a_b, std::uint32_t a_c);
extern "C" void Functionce11f0(void* a_a);
extern "C" void Functioneb1100(void* a_a);
extern "C" unsigned char g_cache[];
extern "C" unsigned char g_mask[];
extern "C" unsigned char g_sentinel[];
extern "C" unsigned char g_unkccb0[];
extern "C" unsigned char g_state[];
extern "C" unsigned char g_mgr[];

void TESRace::Function3e8bf0(int a_index)
{
    auto* p = reinterpret_cast<unsigned char*>(this);
    auto* key = reinterpret_cast<std::uint64_t*>(p + 0x248 + static_cast<long long>(a_index) * 8);
    auto* slot = reinterpret_cast<std::uint64_t*>(p + (static_cast<long long>(a_index) + 0x5a) * 8);

    std::uint32_t hash[2] = {};
    Functionce25f0(hash, *key);

    if (*reinterpret_cast<void**>(g_cache) != nullptr &&
        *reinterpret_cast<std::uint32_t*>(g_mask) - 1u != 0) {
        auto* bucket = reinterpret_cast<unsigned char*>(
            *reinterpret_cast<std::uintptr_t*>(g_cache) +
            (*reinterpret_cast<std::uint32_t*>(g_mask) - 1u & hash[0]) * 0x18);
        if (*reinterpret_cast<void**>(bucket + 16) != nullptr) {
            auto* node = bucket;
            do {
                if (*reinterpret_cast<std::uint64_t*>(node) == *key) {
                    auto* target = *reinterpret_cast<std::uint64_t**>(node + 8);
                    if (*reinterpret_cast<std::uint64_t*>(slot) == reinterpret_cast<std::uint64_t>(target)) {
                        return;
                    }
                    *slot = reinterpret_cast<std::uint64_t>(target);
                    return;
                }
                node = reinterpret_cast<unsigned char*>(*reinterpret_cast<void**>(node + 16));
            } while (node != reinterpret_cast<void*>(g_sentinel));
        }
    }

    if (*reinterpret_cast<int*>(g_state) != 2) {
        Functioncde810(g_mgr, g_state);
    }

    auto* created = reinterpret_cast<void*>(Functioncde250_140cde250(g_mgr, 0x40, 0));
    if (created != nullptr) {
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<unsigned char*>(created) + 0x1c) = 0;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<unsigned char*>(created) + 0x24) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<unsigned char*>(created) + 0x28) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<unsigned char*>(created) + 0x38) = 0;
    }
    *slot = reinterpret_cast<std::uint64_t>(created);

    std::uint32_t callFlags[2] = {1, 0};
    Function3eac00(g_unkccb0, key, slot, callFlags);

    std::uint32_t scratchHeader[3] = {0, 0x01010100u, 0};
    std::uint8_t scratchByte = 1;
    std::uint64_t scratchPtr = 0;
    std::uint64_t scratchBase = 0;
    std::uint32_t scratchSize = 0;
    std::uint32_t scratchAllocator[2] = {};
    Functionce0970(scratchAllocator);
    Functionce09f0(scratchAllocator, scratchHeader, 2);
}
