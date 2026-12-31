// Source exposure: mixed (community headers; CrashLogger PDB names; sibling declarations through the included header; the pinned image listing).
// Code origin: original, from the pinned image listing; the class shape follows the merged units of 0xd90620, 0xd91ef0 and 0xd9e7c0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxTranslator, GFxTranslator::LineFormatDesc, GFxState, GRefCountImpl: declared and labelled in the included headers
// GFxStateBag, GetStateBagImpl, SetState, GetStateAddRef, a_stateType, a_state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieRoot, Scaleform::Render::Text::DocView: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxEditTextCharacter, GFxEditTextCharacterPrefix, TextDocumentListener: GUESS(low) STANDIN; as in the merged GFxEditTextCharacter_d91ef0.h
// LineFormat, paraText, paraTextLen, widths, lineStartPos, numCharsInLine, visibleRectWidth, currentLineWidth, lineWidthBeforeWordWrap, dashSymbolWidth, alignment, proposedWordWrapPoint, useHyphenation: GUESS(low); after the fields of LineFormatDesc that they are copied to
// OnLineFormat, OwningRoot, TranslatorRef, held, states, unk00, unk08, kTwipsPerPixel, a_view, a_line: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "GFxTranslator_df60b0.h"

namespace Scaleform { namespace Render { namespace Text
{
    class DocView
    {
    public:
        // The line that the view is formatting, with widths in twips.
        struct LineFormat
        {
            const wchar_t* paraText;                 // 00
            std::size_t    paraTextLen;              // 08
            float*         widths;                   // 10
            std::size_t    lineStartPos;             // 18
            std::size_t    numCharsInLine;           // 20
            float          visibleRectWidth;         // 28
            float          currentLineWidth;         // 2C
            float          lineWidthBeforeWordWrap;  // 30
            float          dashSymbolWidth;          // 34
            std::uint8_t   alignment;                // 38
            std::size_t    proposedWordWrapPoint;    // 40
            bool           useHyphenation;           // 48
        };
        static_assert(offsetof(LineFormat, proposedWordWrapPoint) == 0x40, "LineFormat::proposedWordWrapPoint offset");
    };
}}}

// The services of a movie, by their kind.
class GFxStateBag
{
public:
    virtual GFxStateBag* GetStateBagImpl() const;                               // 00
    virtual ~GFxStateBag();                                                     // 01
    virtual void SetState(GFxState::StateType a_stateType, GFxState* a_state);  // 02
    virtual GFxState* GetStateAddRef(GFxState::StateType a_stateType) const;    // 03
};

// Partial view.
class GFxMovieRoot
{
public:
    std::uint8_t unk00[0x10];  // 00
    GFxStateBag  states;       // 10
};

// Owns the reference to the translator that the state bag handed out.
class TranslatorRef
{
public:
    explicit TranslatorRef(GFxTranslator* a_translator) : held(a_translator) {}
    ~TranslatorRef()
    {
        if (held) {
            held->Release();
        }
    }

    GFxTranslator* held;
};

// The part of the text field before its listener.
class GFxEditTextCharacterPrefix
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual GFxMovieRoot* OwningRoot();  // 15

    std::uint8_t unk08[0x178];  // 08
};
static_assert(sizeof(GFxEditTextCharacterPrefix) == 0x180, "the listener base starts at 0x180");

// Hears from the text view what happens to its text. Partial virtual table.
class TextDocumentListener
{
public:
    virtual ~TextDocumentListener();                                                                                               // 00
    virtual bool OnLineFormat(Scaleform::Render::Text::DocView& a_view, Scaleform::Render::Text::DocView::LineFormat& a_line) = 0;  // 01
};

class GFxEditTextCharacter : public GFxEditTextCharacterPrefix, public TextDocumentListener
{
public:
    static constexpr float kTwipsPerPixel = 20.0f;

    bool OnLineFormat(Scaleform::Render::Text::DocView& a_view, Scaleform::Render::Text::DocView::LineFormat& a_line) override;  // compared: 0xd9e820
};
