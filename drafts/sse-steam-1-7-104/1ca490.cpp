// Near miss: 2.46% | layout-unknown
// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original; the pinned image listing and decompiler hint
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ca490 TESFile::Function1ca490
// Adapted bodies: none.

#include <cstdint>
#include <cstring>

extern "C" void Function1cecc0(void* a_this);
extern "C" void Helper1cd2b0(void* a_this, int a_flag);
extern "C" void Function1c9390(void* a_out, const char* a_prefix, const char* a_name, const char* a_ext);
extern "C" void Helperec1280(const char* a_text, std::uint64_t* a_out, int a_arg);
extern "C" int Functionecef30(const char* a_text, void* a_a, void* a_b, int a_arg);
extern "C" int Function1d0ea0(const char* a_text);
extern "C" unsigned char g_flag[];

unsigned long long TESFile::Function1ca490(const char* a2, const char* a3, int a4, char a5)
{
    auto* p = reinterpret_cast<unsigned char*>(this);

    if (a2 == nullptr || a3 == nullptr) {
        return 0;
    }

    int flags = (a5 == 0) ? a4 : 1;

    if (a2 != reinterpret_cast<const char*>(p + 0x15c)) {
        strcpy_s(reinterpret_cast<char*>(p + 0x15c), 0x104, a2);
    }
    if (reinterpret_cast<const char*>(p + 0x58) != a3) {
        strcpy_s(reinterpret_cast<char*>(p + 0x58), 0x104, a3);
    }

    if (*g_flag != 0 && p[0x29] != 0) {
        if (*reinterpret_cast<void**>(p + 0x18) != nullptr &&
            (p[0x28] == 0 && flags == 0)) {
            Function1cecc0(p);
        }
        Helper1cd2b0(p, 1);
        return 1;
    }

    char path[0x104] = {};
    strcpy_s(path, 0x104, a2);
    if (strstr(path, a3) == nullptr) {
        strcat_s(path, 0x104, a3);
    }
    return 0;
}
