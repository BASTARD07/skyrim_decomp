// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing following GFxEditTextCharacter::Functiond993a0.
// SPDX-License-Identifier: CC0-1.0
// GFxMovieRoot, Scaleform::Render::Text::DocView: CRASHLOGGER_PDB(59818@2026.10.24)
// helper, root, value, SharedText, editorKit, shared, GetMovieRoot, Slot01 through Slot20: GUESS(low)
// Functiond94550, Ownerd94550: GUESS(low) STANDIN
// kNeedsRedisplayd993a0, unk08, document: GUESS(low) STANDIN
#pragma once
#include "GFxEditTextCharacter_d90520.h"

class Ownerd94550
{
public:
    // Movie root flag these functions set after calling the text helper.
    static constexpr std::uint32_t kNeedsRedisplayd993a0 = 0x400;

    virtual ~Ownerd94550();       // 00
    virtual void Slot01();                 // 01
    virtual void Slot02();                 // 02
    virtual void Slot03();                 // 03
    virtual void Slot04();                 // 04
    virtual void Slot05();                 // 05
    virtual void Slot06();                 // 06
    virtual void Slot07();                 // 07
    virtual void Slot08();                 // 08
    virtual void Slot09();                 // 09
    virtual void Slot10();                 // 0A
    virtual void Slot11();                 // 0B
    virtual void Slot12();                 // 0C
    virtual void Slot13();                 // 0D
    virtual void Slot14();                 // 0E
    virtual void Slot15();                 // 0F
    virtual void Slot16();                 // 10
    virtual void Slot17();                 // 11
    virtual void Slot18();                 // 12
    virtual void Slot19();                 // 13
    virtual void Slot20();                 // 14
    virtual GFxMovieRoot* GetMovieRoot();  // 15

    void Functiond94550(std::uint64_t value);

    std::uint64_t unk08[0x22];
    // 118
    Scaleform::Render::Text::DocView* document;
};
static_assert(0x118 == offsetof(Ownerd94550, document), "text document view pointer sits at 0x118");
