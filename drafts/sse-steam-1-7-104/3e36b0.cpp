// Near miss: 40.85% | other
// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original; the pinned image listing and decompiler hint
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e36b0 TESRace::InitializeData
// Adapted bodies: none.

#include <cstring>
#include <intrin.h>
#include "../../reconstruction/bscore/BSFixedString.h"

extern "C" void Function19adc0(void*);
extern "C" void Functionce0ed0(void*);

void TESRace::InitializeData()
{
    auto* p = reinterpret_cast<unsigned char*>(this);
    using Dtor = void (*)(void*);

    std::memset(p + 0xe8, 0, 0xa4);
    p[0xe8] = 0xff;
    p[0xea] = 0xff;
    p[0xec] = 0xff;
    p[0xee] = 0xff;
    p[0xf0] = 0xff;
    p[0xf2] = 0xff;
    p[0xf4] = 0xff;
    *reinterpret_cast<float*>(p + 0x100) = 1.0f;
    *reinterpret_cast<float*>(p + 0xf8) = 1.0f;
    *reinterpret_cast<float*>(p + 0x104) = 1.0f;
    *reinterpret_cast<float*>(p + 0xfc) = 1.0f;
    *reinterpret_cast<float*>(p + 0x10c) = 50.0f;
    *reinterpret_cast<int*>(p + 0x13c) = 0;
    *reinterpret_cast<float*>(p + 0x110) = 50.0f;
    *reinterpret_cast<int*>(p + 0x140) = 0;
    *reinterpret_cast<float*>(p + 0x114) = 50.0f;
    *reinterpret_cast<int*>(p + 0x144) = 0;
    *reinterpret_cast<float*>(p + 0x11c) = 1.0f;
    *reinterpret_cast<float*>(p + 0x120) = 1.0f;
    *reinterpret_cast<float*>(p + 0x124) = 1.0f;
    *reinterpret_cast<int*>(p + 0x128) = 1;
    *reinterpret_cast<unsigned long long*>(p + 0x12c) = 0xffffffffffffffffULL;
    *reinterpret_cast<int*>(p + 0x138) = -1;
    *reinterpret_cast<int*>(p + 0x150) = -1;
    *reinterpret_cast<int*>(p + 0x148) = 0;
    *reinterpret_cast<float*>(p + 0x14c) = 64.0f;
    *reinterpret_cast<unsigned long long*>(p + 0x154) = 0;
    *reinterpret_cast<float*>(p + 0x15c) = 0.25f;
    *reinterpret_cast<float*>(p + 0x160) = 5.0f;
    *reinterpret_cast<int*>(p + 0x164) = 0;
    *reinterpret_cast<float*>(p + 0x168) = -63.479f;
    *reinterpret_cast<unsigned long long*>(p + 0x16c) = 0;
    *reinterpret_cast<float*>(p + 0x174) = -50.0f;
    *reinterpret_cast<int*>(p + 0x178) = 0;
    *reinterpret_cast<float*>(p + 0x17c) = 65.0f;
    *reinterpret_cast<float*>(p + 0x184) = -300.0f;
    *reinterpret_cast<int*>(p + 0x188) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x258) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x260) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x270) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x278) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x18c) = 0;
    *reinterpret_cast<int*>(p + 0x428) = 0xffffefff;
    *reinterpret_cast<unsigned long long*>(p + 0x268) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x438) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x440) = 0;

    for (int i = 0; i < 2; ++i) {
        auto* first = reinterpret_cast<void**>(p + 0x98 + i * 0x28);
        auto* second = reinterpret_cast<void**>(p + 0x1e8 + i * 0x28);
        if (*first) {
            void** vt = *reinterpret_cast<void***>(*first);
            Dtor fn = reinterpret_cast<Dtor>(vt[1]);
            fn(*first);
        }
        if (*second) {
            void** vt = *reinterpret_cast<void***>(*second);
            Dtor fn = reinterpret_cast<Dtor>(vt[1]);
            fn(*second);
        }
    }

    *reinterpret_cast<unsigned long long*>(p + 0x2e8) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x2f0) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x2f8) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x300) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x308) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x430) = 0;

    // literal: OBSERVED; empty string
    static BSFixedString empty("");
    auto* strings = reinterpret_cast<BSFixedString*>(p + 0x310);
    for (int i = 0; i < 0x20; ++i) {
        strings[i].Copy(empty);
    }

    *reinterpret_cast<unsigned long long*>(p + 0x478) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x480) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x488) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x490) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x498) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x4a0) = 0;

    for (int which = 0; which < 2; ++which) {
        void** ptrSlot = reinterpret_cast<void**>(p + (which == 0 ? 0x280 : 0x298));
        unsigned int* countSlot = reinterpret_cast<unsigned int*>(p + (which == 0 ? 0x290 : 0x2a8));
        auto* arr = *ptrSlot;
        if (arr) {
            if (*countSlot) {
                auto** e = reinterpret_cast<void**>(arr);
                for (unsigned int i = 0; i < *countSlot; ++i) {
                    Function19adc0(e[i]);
                }
            }
            Functionce0ed0(ptrSlot);
            *countSlot = 0;
        }
    }

    for (int i = 0; i < 4; ++i) {
        void** slot = reinterpret_cast<void**>(p + 0x2b0 + i * 8);
        void* obj = *slot;
        if (obj) {
            *slot = nullptr;
            volatile long* count = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(obj) + 8);
            long old = _InterlockedExchangeAdd(const_cast<long*>(count), -1);
            if (old == 1) {
                void** vt = *reinterpret_cast<void***>(obj);
                Dtor fn = reinterpret_cast<Dtor>(vt[1]);
                fn(obj);
            }
        }
    }

    *reinterpret_cast<unsigned long long*>(p + 0x4a8) = 0;
    *reinterpret_cast<unsigned long long*>(p + 0x4b0) = 0;
}
