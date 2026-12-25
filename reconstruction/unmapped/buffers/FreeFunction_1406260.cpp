// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: adapted from the sibling decompilation; adapted bodies: WriteItem_1406260.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1406260 WriteItem_1406260
// CI hash: 0x1406260 ?WriteItem_1406260@@YAXPEAUItemWriter_1406260@@PEAUItemText_1406260@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426b0000_5_o2.cpp:2565
// Adapted bodies: WriteItem_1406260.
#include "FreeFunction_1406260.h"

// Writes a text, after a separator when it is not the first.
void WriteItem_1406260(ItemWriter_1406260* a_writer, ItemText_1406260* a_text)
{
    if (!a_writer->stream) {
        return;
    }
    if (!a_writer->first) {
        a_writer->text.Append(kSeparator_1406260, 1);
    }
    a_writer->first = false;
    const std::size_t length = a_text->length;
    a_writer->text.Append(a_text->end != a_text->data ? a_text->data : a_text->buffer, length);
}
