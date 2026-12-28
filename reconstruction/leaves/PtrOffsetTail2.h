// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Target_11506c0, Target_11ebbf0, Target_5ac640, Target_1262870, base, PtrOffsetTail2, Op1159270, Op124b070, Op125dd10, Op125dee0, Op125df30: GUESS(low) STANDIN; the adjusted address is passed on without reading the record
#pragma once
#include <cstddef>
#include <cstdint>

void Target_11506c0(void* p);
void Target_11ebbf0(void* p);
void Target_5ac640(void* p);
void Target_1262870(void* p);


struct PtrOffsetTail2 {
    static void Op1159270(unsigned char* base);
    static void Op124b070(unsigned char* base);
    static void Op125dd10(unsigned char* base);
    static void Op125dee0(unsigned char* base);
    static void Op125df30(unsigned char* base);
};
