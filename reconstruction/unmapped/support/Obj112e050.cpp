// Source exposure: mixed (the pinned image listing and, through the included headers, run-time type information, CommonLibSSE-NG declarations and helpers, CrashLogger PDB and sibling names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x112e050 Obj112e050::Function112e050
// Adapted bodies: none
// CI hash: 0x112e050 ?Function112e050@Obj112e050@@QEAAXHHHHH@Z
#include "Obj112e050.h"

// Emit a split backwards. Adjacent boundaries on the first three axes have a shorter encoding.
void Obj112e050::Function112e050(int a_first, int a_second, int a_axis, int a_left, int a_right)
{
    const int position = writer->used;
    const int right = position - a_right;
    if (a_axis < 3) {
        const int left = position - a_left;
        if ((left > 0 || right > 248) && left < 65536 && right < 65536) {
            // The low byte goes in first because the writer grows backwards.
            writer->Write(right);
            writer->Write(right >> 8);
            writer->Write(left);
            writer->Write(left >> 8);
            writer->Write(a_first);
            writer->Write(a_second);
            writer->Write(a_axis + 0x23);
            return;
        }
        if (a_second - a_first == 1) {
            if (right > 251) {
                WriteOffset(a_right);
                a_right = writer->used;
            }
            WriteOffset(a_left);
            writer->Write(writer->used - a_right);
            writer->Write(a_first);
            writer->Write(a_axis + 0x20);
            return;
        }
    }
    if (right > 251) {
        WriteOffset(a_right);
        a_right = writer->used;
    }
    WriteOffset(a_left);
    writer->Write(writer->used - a_right);
    writer->Write(a_first);
    writer->Write(a_second);
    writer->Write(a_axis + 0x10);
}
