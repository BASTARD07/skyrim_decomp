// Source exposure: mixed (the pinned image listing and, through the included headers, run-time type information, CommonLibSSE-NG declarations and helpers, CrashLogger PDB and sibling names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Obj112e050, Function112e050, WriteOffset: GUESS(low) STANDIN; the earlier MoppAssembler_112e590 view lacks the byte writer.
// The assembler in FreeFunction_112c360.h brings a different hkReferencedObject from the one included by the shared writer.
// writer, unk00, a_first, a_second, a_axis, a_left, a_right, left, right, position, a_target: GUESS(low)
// hkpMoppCodeWriter, Write, used: from bshavok/hkpMoppCodeWriter_112b220.h, labelled there
#pragma once
#include "bshavok/hkpMoppCodeWriter_112b220.h"

struct Obj112e050
{
    std::uint8_t unk00[0x20];
    hkpMoppCodeWriter* writer;

    void WriteOffset(int a_target);  // callee at 0x112e590
    void Function112e050(int a_first, int a_second, int a_axis, int a_left, int a_right);
};
