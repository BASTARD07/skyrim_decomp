// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Buffer_c464c0::Assign: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Buffer_c464c0, SetSize, CopyElements_c464c0, data, a_source, a_count, a_capacity, a_target: GUESS(low); a buffer that is filled from another
#pragma once

// Copies the elements of one buffer to another.
void CopyElements_c464c0(void* a_target, const void* a_source, int a_count);  // callee at 0xc46bc0

// Partial view of a buffer: where its elements are.
struct Buffer_c464c0 {
    void SetSize(int a_capacity, int a_count);            // callee at 0xc46c50
    void Assign(const void* a_source, int a_count);  // compared: 0xc464c0

    void* data;  // 00
};
