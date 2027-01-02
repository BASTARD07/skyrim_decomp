// Near miss: 1.74% | layout-unknown
// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original; the pinned image listing and decompiler hint
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1b5930 TESObjectCELL::Function1b5930
// Adapted bodies: none.

#include <cstdint>

extern "C" void* TESObjectCELL__GetbhkWorld();
extern "C" void Function104dfe0(void* a_world, int a_flag, int a_arg);
extern "C" void Functionce0970(void* a_a);
extern "C" void Functionce09f0(void* a_a, void* a_b, int a_c, int a_d);
extern "C" void Function1ace20();
extern "C" void GridCellArray__Function227120();
extern "C" void GridCellArray__Function227810();
extern "C" void GridCellArray__Function227970();
extern "C" void TESObjectCELL__Function2baf50();
extern "C" void TESWorldSpace__Function311640();
extern "C" unsigned char g_cellMgr[];

void TESObjectCELL::Function1b5930(long long a2, long long a3)
{
    auto* p = reinterpret_cast<unsigned char*>(this);

    if (p == nullptr) {
        return;
    }

    void* world = TESObjectCELL__GetbhkWorld();
    if (world == nullptr) {
        return;
    }

    Function104dfe0(world, 0, 1);

    std::uint32_t allocator[2] = {0, 0};
    Functionce0970(allocator);
    Functionce09f0(allocator, allocator, *reinterpret_cast<int*>(g_cellMgr + 0x70), 8);

    if (a2 == 0) {
        if (a3 != 0) {
            std::uint32_t count = *reinterpret_cast<std::uint32_t*>(
                reinterpret_cast<unsigned char*>(a3) + 0x10);
            for (std::uint32_t i = 0; i < count; ++i) {
                for (std::uint32_t j = 0; j < count; ++j) {
                    GridCellArray__Function227120();
                    Function1ace20();
                }
            }
        }
    } else {
        Function1ace20();
    }

    GridCellArray__Function227970();
    if ((p[0x40] & 1) == 0) {
        if (a3 != 0) {
            GridCellArray__Function227810();
        }
    }
    if (p[0x140] != 0) {
        TESWorldSpace__Function311640();
    }
}
