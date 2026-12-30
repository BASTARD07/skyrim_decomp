// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc6aa80 TagfileOutput::TagfileOutput
// Adapted bodies: none
// noType, first, g_emptyText19bfc31: GUESS(low)
#include "TagfileOutput_c6aa80.h"

// Starts an empty record of what the file holds: both text tables know the empty text and the type table knows the missing type.
TagfileOutput::TagfileOutput(TagfileStream* a_stream, const void* a_copier, const TagfileWriteOptions* a_options) :
    archive(a_stream, false),
    names(hkStringMapOperations()),
    texts(hkStringMapOperations()),
    unk50(1),
    copier(a_copier),
    unkB0(nullptr),
    option(a_options->unk02)
{
    texts.insert(g_emptyText19bfc31, nullptr);
    names.insert(g_emptyText19bfc31, nullptr);

    PairKeyMap_c6c060::Key noType;
    _mm_store_si128(reinterpret_cast<__m128i*>(&noType), _mm_setzero_si128());  // clears both halves at once
    typeIndices.Insert(g_containerHeapAllocator, noType, 0);
    WrittenType& first = types.ExpandOne(g_containerTempAllocator);
    first.index = -1;
    first.type = noType;
    first.unk14 = 0;

    unk68.reserve(0x200);
    types.reserve(0x80);
}
