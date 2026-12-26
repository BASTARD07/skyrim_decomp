// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// MarkupParser_e467a0::SkipAttribute, SkipAttribute, SkipSpaces, IsFinished, GetChar, DecodeEscapedChar, pCurChar, pNextChar, pEnd, CurChar, HandleEscapes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// g_alnumTable_e467a0, IsAlnum_e467a0, MarkupCharIter_e467a0, MarkupParser_e467a0, State_e467a0, kStart, kError, kAttribute, kValue, kEndOfElement, unk00, state, iter, charCode, offset, quote: GUESS(low); skips an attribute of a tag
#pragma once

#include <cstdint>

extern const std::uint16_t g_alnumTable_e467a0[];  // data: 0x1a24260

inline int IsAlnum_e467a0(wchar_t charCode)
{
    unsigned offset = g_alnumTable_e467a0[charCode >> 8];
    if (offset == 0) {
        return 0;
    }
    if (offset == 1) {
        return 1;
    }
    return (g_alnumTable_e467a0[offset + ((charCode >> 4) & 15)] & (1 << (charCode & 15))) != 0;
}

// A position in the markup, with the character there already decoded.
class MarkupCharIter_e467a0
{
public:
    bool          IsFinished() const { return pCurChar >= pEnd; }
    std::uint32_t GetChar() const { return CurChar; }
    void          operator++()
    {
        pCurChar = pNextChar;
        if (HandleEscapes && *pCurChar == '&') {
            DecodeEscapedChar();
        } else if (pCurChar < pEnd) {
            CurChar = *pCurChar;
            pNextChar = pCurChar + 1;
        }
    }

    const wchar_t* pCurChar;       // 00
    const wchar_t* pNextChar;      // 08
    const wchar_t* pEnd;           // 10
    std::uint32_t  CurChar;        // 18
    bool           HandleEscapes;  // 1C

private:
    unsigned long DecodeEscapedChar();  // callee at 0xe46b90
};

// Partial view of the markup reader.
class MarkupParser_e467a0
{
public:
    enum State_e467a0
    {
        kStart,
        kError,
        kAttribute = 7,
        kValue = 8,
        kEndOfElement = 9
    };

    void SkipAttribute();

private:
    void SkipSpaces();  // callee at 0xe3e040

    void*                 unk00;  // 00
    State_e467a0          state;  // 08
    MarkupCharIter_e467a0 iter;   // 10
};
