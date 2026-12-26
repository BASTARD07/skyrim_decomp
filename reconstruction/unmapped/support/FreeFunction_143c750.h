// Source exposure: mixed (the pinned image listing; the included headers took names and function boundaries from CrashLogger's PDB).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from the merged twin 0x1449100 (unmapped/support/FreeFunction_1449100) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function143c750, Records143c750, Convert143c750, a_reader, a_key, a_convert, a_out, a_quietMissing, a_quietType: GUESS(low)
// Append_143ea50, a_records: GUESS(low); merged as emplace_back of FixedVector<Element143ccb0, 1> (Element143ccb0), for another element type
// Back_143ea00: GUESS(low); merged as Obj143ea00::Function143ea00, for another element type
// StdVector143ecb0: from std/StdVector143ecb0.h, labelled there; the element type under which the vector's reserve is merged
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// Adapted bodies: the function body, from unmapped/support/FreeFunction_1449100.cpp (this project, CC0-1.0)
#pragma once

#include <vector>

#include "../../std/StdVector143ecb0.h"
#include "ReaderRecords139e130.h"

// noinline: the merged std/StdVector143ecb0.cpp holds this instantiation, the body at 0x143ecb0
extern template void std::vector<StdVector143ecb0>::reserve(std::size_t);

using Records143c750 = ReaderRecords139e130<std::vector<StdVector143ecb0>>;
static_assert(offsetof(Records143c750, size) == 0x18, "Records143c750::size offset");
using Convert143c750 = void (*)(std::uint64_t a_item, StdVector143ecb0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

void Append_143ea50(Records143c750* a_records);  // callee at 0x143ea50, declared only
StdVector143ecb0* Back_143ea00(Records143c750* a_records);  // callee at 0x143ea00, declared only

bool Function143c750(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert143c750 a_convert, Records143c750* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x143c750
