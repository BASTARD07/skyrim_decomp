// Source exposure: mixed (names and declarations from community headers; base classes and sizes from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneAction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSSceneAction::Unk_0B, BGSSceneAction::Unk_10, BGSSceneAction::ClearFlags, BGSSceneAction::Unk_11, BGSSceneAction::Unk_02: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_05, FindSceneActionEntry, FindNumber, kNoNumber, a_table, a_number: GUESS(low)
// Unk_01, Unk_03, Unk_04, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0C, Unk_0D, Unk_0E: GUESS(low); virtual slots that the compared functions do not use
// unknown08: GUESS(low)
#pragma once

#include <cstdint>

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();                     // 00
    virtual void Unk_01();                         // 01
    virtual void Unk_02(BGSSceneAction* a_other);  // 02; compared: 0x3aaf20
    virtual void Unk_03();                         // 03
    virtual void Unk_04();                         // 04
    virtual bool Unk_05();                         // 05
    virtual void Unk_06();                         // 06
    virtual void Unk_07();                         // 07
    virtual void Unk_08();                         // 08
    virtual void Unk_09();                         // 09
    virtual void Unk_0A();                         // 0A
    virtual void Unk_0B();                         // 0B; compared: 0x3ab090
    virtual void Unk_0C();                         // 0C
    virtual void Unk_0D();                         // 0D
    virtual void Unk_0E();                         // 0E
    virtual void ClearFlags();                     // 0F; compared: 0x3aaf60
    virtual void Unk_10();                         // 10; compared: 0x3ab120
    virtual void Unk_11();                         // 11; compared: 0x3ab130

    // unknown08: GUESS(low)
    std::uint32_t unknown08;  // 08
    std::uint32_t unknown0C;  // 0C
    // flags10: GUESS(low)
    std::uint32_t flags10;  // 10
    // flags14: GUESS(low)
    std::uint8_t flags14;  // 14
    std::uint8_t unknown15[0x83];  // 15
    // unknown98: GUESS(low)
    void* unknown98;  // 98
};
static_assert(sizeof(BGSSceneAction) == 0xA0, "BGSSceneAction size");

void* FindSceneActionEntry(void* a_table, std::uint32_t a_flags);
