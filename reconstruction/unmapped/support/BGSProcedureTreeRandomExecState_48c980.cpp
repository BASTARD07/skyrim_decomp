// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x48c980 BGSProcedureTreeRandomExecState::sub_14042AA10
// Adapted bodies: none
#include "BGSProcedureTreeRandomExecState_48c980.h"

// Loads base state, field10, and the length-prefixed array of 4-byte elements from a_buf.
void BGSProcedureTreeRandomExecState::sub_14042AA10(LoadBuffer48c980* a_buf)
{
    Function48b260(a_buf);
    a_buf->LoadDataEndian(&field10, 4u, 4u);
    const std::uint32_t count = a_buf->ReadUInt32();
    array18.Function48d360(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_buf->LoadDataEndian(&array18.data[i], 4u, 4u);
    }
}
