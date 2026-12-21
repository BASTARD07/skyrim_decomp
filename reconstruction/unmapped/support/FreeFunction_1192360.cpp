// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1192360 Function1192360
// Adapted bodies: none.
#include "FreeFunction_1192360.h"

#include <cstring>

void Function1192360(TripleTable1192360* a_table)
{
    a_table->bucket0.count = 0;
    std::memset(a_table->bucket0.slots, 0, sizeof(a_table->bucket0.slots));
    a_table->bucket1.count = 0;
    std::memset(a_table->bucket1.slots, 0, sizeof(a_table->bucket1.slots));
    a_table->bucket2.count = 0;
    std::memset(a_table->bucket2.slots, 0, sizeof(a_table->bucket2.slots));
    a_table->tail = 0;
}
