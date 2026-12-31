// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; the inlined Function637b30 is the merged one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x637d20 BGSLoadGameBuffer::LoadString
// Adapted bodies: BGSLoadGameBuffer_637b30::Function637b30, from the merged BGSLoadGameBuffer_637b30.cpp; BSFixedStringCS::QClassType, after the merged unmapped/leaves/ClassTypeLeaf17eed0.cpp
#include "BGSLoadGameBuffer_637d20.h"

// Not compared: the merged 0x17eed0 (unmapped/leaves/ClassTypeLeaf17eed0.cpp), visible here because the original inlines it.
// Gives the one empty string.
inline const BSFixedString& BSFixedStringCS::QClassType()
{
    // literal: OBSERVED; empty string
    static BSFixedString empty{ "" };
    return empty;
}

// Not compared: the merged 0x637b30 (BGSLoadGameBuffer_637b30.cpp), visible here because the original inlines it. The
// caller below always gives its own buffer, so the part that allocates is never reached.
inline char* BGSLoadGameBuffer_637b30::Function637b30(char* a_text)
{
    std::uint16_t length;
    Read(&length, sizeof(length));
    if (length != 0) {
        AutoMemContext context(kMemoryContext);
        if (!a_text) {
            a_text = NewText(length + 1);
        }
        Read(a_text, length);
        a_text[length] = 0;
    } else if (a_text) {
        *a_text = 0;
    }
    return a_text;
}

// Reads a text and gives it to the string. The merged view BGSLoadGameBuffer_637b30 is this same class; it has the text
// reader.
// BUG: the stored length is not checked, so a text of kTextSize characters or more overruns the buffer.
void BGSLoadGameBuffer::LoadString(BSFixedString& text)
{
    char characters[BGSLoadGameBuffer_637b30::kTextSize];
    text = BSFixedStringCS(static_cast<BGSLoadGameBuffer_637b30*>(this)->Function637b30(characters));
}
