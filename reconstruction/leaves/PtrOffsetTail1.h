// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Target_576bc0, Target_61fa90, Target_eb1100, Target_10e0b90, Target_114fe60, Target_1150030, base, PtrOffsetTail1, Op5709b0, Op618180, Op6bada0, Op10a18a0, Op1152830, Op1153d10: GUESS(low) STANDIN; the adjusted address is passed on without reading the record
#pragma once
#include <cstddef>
#include <cstdint>

void Target_576bc0(void* p);
void Target_61fa90(void* p);
void Target_eb1100(void* p);
void Target_10e0b90(void* p);
void Target_114fe60(void* p);
void Target_1150030(void* p);


struct PtrOffsetTail1 {
    static void Op5709b0(unsigned char* base);
    static void Op618180(unsigned char* base);
    static void Op6bada0(unsigned char* base);
    static void Op10a18a0(unsigned char* base);
    static void Op1152830(unsigned char* base);
    static void Op1153d10(unsigned char* base);
};
