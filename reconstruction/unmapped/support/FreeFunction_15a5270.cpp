// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15a5270 Function15a5270
// CI hash: 0x15a5270 ?Function15a5270@@YAPEAUEntry15a5270@@PEAUTable15a5270@@I@Z
// Adapted bodies: none
#include "FreeFunction_15a5270.h"

// Returns the entry at a_index, or the default entry when there is none.
Entry15a5270* Function15a5270(Table15a5270* a_table, std::uint32_t a_index)
{
    Lock15a5270 lock;
    Entry15a5270* entry = a_table->entries.First() + a_index;
    return entry ? entry : Default17eed0();
}
