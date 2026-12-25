// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6040c0, Obj125ad10_6040c0, ObjCE7AC0_6040c0, BSFixedString_6040c0, Function647570, Functioneb3a20, Functionec0250, g_unk33016a0, kStr6040c0_18f38e4: GUESS(low) STANDIN; types and names are inferred from the listing
#pragma once

#include <cstdint>

struct ObjCE7AC0_6040c0 {
    ObjCE7AC0_6040c0(const ObjCE7AC0_6040c0& a_other);  // callee at 0xce7ac0
    ~ObjCE7AC0_6040c0();                                  // callee at 0xce7b10

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(ObjCE7AC0_6040c0) == 0x18, "ObjCE7AC0_6040c0 size");

struct Obj125ad10_6040c0 {
    Obj125ad10_6040c0(const Obj125ad10_6040c0& a_other);  // callee at 0x584b00
    ~Obj125ad10_6040c0();                                  // callee at 0x125ad10

    std::uint64_t unk00[5];  // 00
};
static_assert(sizeof(Obj125ad10_6040c0) == 0x28, "Obj125ad10_6040c0 size");

struct BSFixedString_6040c0 {
    // Initializes an empty string handle (0x6040c0).
    inline BSFixedString_6040c0() : data(nullptr) {}
    ~BSFixedString_6040c0();  // callee at 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString_6040c0) == 0x08, "BSFixedString_6040c0 size");

extern void* g_unk33016a0;
extern const char kStr6040c0_18f38e4[];

void Function647570(Obj125ad10_6040c0 a_first, ObjCE7AC0_6040c0 a_second, const char* a_label,
                    BSFixedString_6040c0* a_out);                                            // callee at 0x647570
std::uint32_t Functioneb3a20(void* a_mgr, const char* a_path, std::uint32_t a_flag1,
                             std::uint32_t a_flag2, std::int32_t a_mode);                     // callee at 0xeb3a20
std::uint32_t Functionec0250(const char* a_path);                                             // callee at 0xec0250

void Function6040c0(Obj125ad10_6040c0 a_first, ObjCE7AC0_6040c0 a_second, ObjCE7AC0_6040c0 a_third);  // compared: 0x6040c0
