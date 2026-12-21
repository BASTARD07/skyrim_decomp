// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// KeywordDispelFunctor, KeywordForm5d4570, EffectSetting5d4570, ActiveEffect5d4570, KeywordForm5d4570::HasKeyword, EffectSetting5d4570::unk00, EffectSetting5d4570::keywordForm40, ActiveEffect5d4570::GetBaseObject, ActiveEffect5d4570::Dispel, ActiveEffect5d4570::unk00, ActiveEffect5d4570::unk40, KeywordDispelFunctor::unk00, KeywordDispelFunctor::sourceEffect08, KeywordDispelFunctor::keyword10, a_effect, a_keyword, a_force: GUESS(low)
// KeywordDispelFunctor::Visit_140555910: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct KeywordForm5d4570
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool HasKeyword(const void* a_keyword) const;  // 20
};

struct EffectSetting5d4570
{
    std::uint8_t unk00[0x40];        // 00
    KeywordForm5d4570 keywordForm40; // 40
};
static_assert(offsetof(EffectSetting5d4570, keywordForm40) == 0x40, "keywordForm40 offset");

struct ActiveEffect5d4570
{
    EffectSetting5d4570* GetBaseObject() const;
    void Dispel(bool a_force);

    std::uint8_t unk00[0x40];  // 00
    std::uint64_t unk40;       // 40
};
static_assert(offsetof(ActiveEffect5d4570, unk40) == 0x40, "unk40 offset");

class KeywordDispelFunctor
{
public:
    std::uint32_t Visit_140555910(ActiveEffect5d4570* a_effect);  // compared: 0x5d4570

    std::uint8_t unk00[0x08];            // 00
    ActiveEffect5d4570* sourceEffect08;  // 08
    const void* keyword10;               // 10
};
static_assert(offsetof(KeywordDispelFunctor, sourceEffect08) == 0x08, "sourceEffect08 offset");
static_assert(offsetof(KeywordDispelFunctor, keyword10) == 0x10, "keyword10 offset");
