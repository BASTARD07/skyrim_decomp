// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: StreamWriter_ab84e0::WriteAll.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xab84e0 StreamWriter_ab84e0::WriteAll
// CI hash: 0xab84e0 ?WriteAll@StreamWriter_ab84e0@@QEAAHPEBDH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141990000_7_o2.cpp:641
// Adapted bodies: StreamWriter_ab84e0::WriteAll.
// CrashLogger lists 0xab84e0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "StreamWriter_ab84e0.h"

// Writes until all bytes are taken or the sink takes no more. Returns how many it took.
int StreamWriter_ab84e0::WriteAll(const char* a_data, int a_size)
{
    int written = 0;
    while (written < a_size) {
        const int result = sink->Write(a_data + written, a_size - written);
        written += result;
        if (result == 0) {
            return written;
        }
    }
    return a_size;
}
