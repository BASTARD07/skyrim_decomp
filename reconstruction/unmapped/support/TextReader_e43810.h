// Source exposure: mixed (pinned image listing, sibling decompilation via merged MarkupParser_e40fe0 and MarkupReader_e46b90)
// Code origin: adapted from MarkupParser_e40fe0 and MarkupReader_e46b90
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_5_o2.cpp:292
// Adapted bodies: ReadText and AppendDecoded follow the buffer logic of merged MarkupParser_e40fe0::GetNextAttributeValue and its header, from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// TextReader_e43810, ReadText, AppendSpace, kText, kError, kFinished, condense: GUESS(low)
// state, iter, value, valueSz, bufSize, bufPos, bufferUsed, str, len, c: GUESS(low)
// AppendDecoded, AppendSpan, SkipWhitespace, heap, buffer: GUESS(low); local names for declarations adapted from MarkupParser_e40fe0.h
// The declarations follow the merged header's AppendCharToBuf, AppendToBuf, SkipSpaces, pHeap and pBuffer,
// all credited there to momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#pragma once

#include "thirdparty/scaleform/MarkupParser_e40fe0.h"
#include "thirdparty/scaleform/MarkupReader_e46b90.h"

// The parser with its whitespace option after the buffer state.
class TextReader_e43810
{
public:
    bool ReadText(const wchar_t** value, std::size_t* valueSz);

private:
    void SkipWhitespace();  // 0xe46b90
    void AppendSpan(const wchar_t* str, std::size_t len);  // 0xe3cbf0
    void AppendSpace(wchar_t c);  // 0xe3bfe0

    // Leave room for up to six units of decoded text.
    void AppendDecoded(wchar_t c)
    {
        if (bufPos + 6 > bufSize) {
            bufSize += 6;
            if (!buffer) {
                buffer = static_cast<wchar_t*>(heap->Alloc(bufSize * sizeof(wchar_t)));
            } else {
                buffer = static_cast<wchar_t*>(g_globalHeape40fe0->Realloc(buffer, bufSize * sizeof(wchar_t)));
            }
        }
        buffer[bufPos++] = c;
    }

    Heap_e40fe0* heap;
    unsigned state;
    MarkupCharIter_e40fe0 iter;  // DecodeEscapedChar resolves to 0xe3e040 here.
    wchar_t* buffer;
    std::size_t bufSize;
    std::size_t bufPos;
    bool condense;
};
