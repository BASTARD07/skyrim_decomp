// Source exposure: mixed (2013 map symbol names; community declarations; the pinned image listing; through bscore/AutoMemContext.h, a sibling scope class).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none here; AutoMemContext is that of the merged bscore/AutoMemContext.h, credited there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect::GetDescription, ActiveEffectReplaceTagsFunc, ReplaceTagsWithText, EffectSetting::QMagicItemDescription: SYMBOLS(tesv-2013-map); the map gives GetDescription a string and two texts
// ActiveEffect, ActiveEffect::spell, ActiveEffect::effect, MagicItem, Effect, Effect::baseEffect, EffectSetting, EffectSetting::magicItemDescription: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSString: STANDIN SYMBOLS(tesv-2013-map)
// BSString::Set: SYMBOLS(tesv-2013-map)
// BSString::c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of BSStringT there
// BSString::GetLength, BSString::EndAt: GUESS(low); named as in the merged unmapped/support/BSStringT_3bacf0.h
// BSString::operator+=, BSString::SetAt, BSString::TextOr, BSString::GetBuffer, a_other, ActiveEffectReplaceTagsFunc::operator(), a_index, a_char, a_length, a_tag, a_modifier, a_value: GUESS(low)
// BSString::text, BSString::length, BSString::capacity, ActiveEffectReplaceTagsFunc::replacement, ActiveEffectReplaceTagsFunc::effect, ActiveEffectReplaceTagsFunc::numberOpen, ActiveEffectReplaceTagsFunc::numberClose, ActiveEffect::unk00, Effect::unk00, EffectSetting::unk000, kMemContext, a_numberOpen, a_numberClose: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"

class MagicItem;

// A string that owns its text.
class BSString
{
public:
    BSString() : text(nullptr), length(0), capacity(0) {}
    ~BSString();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_maxLength = 0);  // callee at 0x10d710
    // Appends a text.
    BSString& operator+=(const char* a_text);  // callee at 0x1497e0
    // Changes one character of the text.
    void SetAt(std::uint32_t a_index, char a_char);
    // Ends the text after a_length characters and notes the length.
    void EndAt(std::uint32_t a_length);
    // Gives the number of characters.
    std::uint32_t GetLength() const;
    // The text, or an empty one for a string without a block.
    const char* c_str() const;
    // The block of characters, for writing; null for a string without one.
    template <class T>
    T*    TextOr(T* a_other) const;
    char* GetBuffer();

    char*         text;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class EffectSetting
{
public:
    // The text shown for an item with this effect.
    const char* QMagicItemDescription() const { return magicItemDescription.data(); }

    std::uint8_t  unk000[0x180];         // 000
    BSFixedString magicItemDescription;  // 180
};
static_assert(offsetof(EffectSetting, magicItemDescription) == 0x180, "EffectSetting::magicItemDescription offset");

class Effect
{
public:
    std::uint8_t   unk00[0x10];  // 00
    EffectSetting* baseEffect;   // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

class ActiveEffect
{
public:
    void GetDescription(BSString& a_description, const char* a_numberOpen, const char* a_numberClose);  // compared: 0x5bcc20

    std::uint8_t unk00[0x40];  // 00
    MagicItem*   spell;        // 40
    Effect*      effect;       // 48
};
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(offsetof(ActiveEffect, effect) == 0x48, "ActiveEffect::effect offset");

// Gives the text that stands for a tag in the description of a running effect.
class ActiveEffectReplaceTagsFunc
{
public:
    ActiveEffectReplaceTagsFunc(ActiveEffect* a_effect, const char* a_numberOpen, const char* a_numberClose) :
        effect(a_effect),
        numberOpen(a_numberOpen),
        numberClose(a_numberClose)
    {}

    // Gives the text for a tag, or null when it knows none. A tag can have a modifier and a value; one that is missing is null.
    const char* operator()(const char* a_tag, const char* a_modifier, const char* a_value);  // callee at 0x5be4e0

    BSString      replacement;  // 00
    ActiveEffect* effect;       // 10
    const char*   numberOpen;   // 18
    const char*   numberClose;  // 20
};
static_assert(offsetof(ActiveEffectReplaceTagsFunc, effect) == 0x10, "ActiveEffectReplaceTagsFunc::effect offset");
static_assert(sizeof(ActiveEffectReplaceTagsFunc) == 0x28, "ActiveEffectReplaceTagsFunc size");

// Replaces each tag in angle brackets by the text the function object gives for it.
template <class T>
void ReplaceTagsWithText(BSString& a_text, T& a_func);

// noinline: own body at 0x5bdd80; the image calls it out of line
extern template void ReplaceTagsWithText(BSString& a_text, ActiveEffectReplaceTagsFunc& a_func);  // callee at 0x5bdd80
