// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Target_576bc0, Target_61fa90, Target_eb1100, Target_10e0b90, Target_114fe60, Target_1150030, Self_Pot1_58, unk_0, field_58, Self_Pot1_e0, field_e0, Self_Pot1_160, field_160, Self_Pot1_300, field_300, Self_Pot1_460, field_460, PtrOffsetTail1, Op5709b0, Op618180, Op6bada0, Op10a18a0, Op1152830, Op1153d10: GUESS(low) STANDIN; partial stand-in helper layouts and declarations
#pragma once
#include <cstddef>
#include <cstdint>

void Target_576bc0(void* p);
void Target_61fa90(void* p);
void Target_eb1100(void* p);
void Target_10e0b90(void* p);
void Target_114fe60(void* p);
void Target_1150030(void* p);

struct Self_Pot1_58 {
    std::uint8_t unk_0[0x58];
    std::uint8_t field_58;
};
struct Self_Pot1_e0 {
    std::uint8_t unk_0[0xe0];
    std::uint8_t field_e0;
};
struct Self_Pot1_160 {
    std::uint8_t unk_0[0x160];
    std::uint8_t field_160;
};
struct Self_Pot1_300 {
    std::uint8_t unk_0[0x300];
    std::uint8_t field_300;
};
struct Self_Pot1_460 {
    std::uint8_t unk_0[0x460];
    std::uint8_t field_460;
};

struct PtrOffsetTail1 {
    static void Op5709b0(Self_Pot1_160* self);
    static void Op618180(Self_Pot1_300* self);
    static void Op6bada0(Self_Pot1_58* self);
    static void Op10a18a0(Self_Pot1_e0* self);
    static void Op1152830(Self_Pot1_460* self);
    static void Op1153d10(Self_Pot1_460* self);
};
