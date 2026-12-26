// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1010960 Function1010960
// Adapted bodies: none
#include "FreeFunction_1010960.h"

// Looks up or creates the D3D11 query object for a_key in the active frame table and begins it if not yet started.
void Function1010960(void*, const std::uint64_t& a_key, std::uint64_t)
{
    QueryTable_1010960& table = g_tables_33347a8[g_tableIndex_3331a84];

    QueryTableEntry_1010960* foundEntry = table.Find(a_key, QueryTable_1010960::CalcCrc64_ce25f0);

    QueryObj_1010960* obj;
    if (foundEntry != nullptr) {
        obj = foundEntry->value08;
    } else {
        obj = new QueryObj_1010960();
        table.SetAt(a_key, obj);
    }

    if (!obj->started20) {
        obj->started20 = true;
        g_d3dContext_3331f30->Begin(obj->query00);
    }
}
