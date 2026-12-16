// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class names and slot order follow the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundAnimObject, TESActorBaseData, TESContainer, TESSpellList, TESAIForm, TESFullName, ActorValueOwner, BGSSaveFormBuffer, TESActorBase, TESActorBase::SaveGame, TESForm::SaveGame, TESFullName::GetFullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorBase::SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1dda10, Function1f2140, Function1def00, Function639b90, unk08, flags, unk20, unk28, unk50, unkF0, Unk_01, Unk_0D, BGSSaveFormFlags, unk00, unk06, hasFullName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Flag word at the unaligned offset 0x1B of the save buffer; bit 5 is tested by SaveGame.
struct BGSSaveFormFlags
{
    std::uint32_t unk00 : 5;
    std::uint32_t hasFullName : 1;
    std::uint32_t unk06 : 26;
};
static_assert(sizeof(BGSSaveFormFlags) == 4, "BGSSaveFormFlags size");

#pragma pack(push, 1)
class BGSSaveFormBuffer
{
public:
    std::uint8_t unk00[0x1B];
    BGSSaveFormFlags flags;

    void Function639b90(const char* a_text, std::uint32_t a_flags);
};
#pragma pack(pop)
static_assert(offsetof(BGSSaveFormBuffer, flags) == 0x1B, "BGSSaveFormBuffer::flags offset");

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 0E

    std::uint8_t unk08[0x18];
};

class TESBoundAnimObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];
};

class TESActorBaseData
{
public:
    virtual ~TESActorBaseData();

    void Function1dda10(BGSSaveFormBuffer* a_buf);

    std::uint8_t unk08[0x50];
};

class TESContainer
{
public:
    virtual ~TESContainer();

    std::uint8_t unk08[0x10];
};

class TESSpellList
{
public:
    virtual ~TESSpellList();

    void Function1f2140(BGSSaveFormBuffer* a_buf);

    std::uint8_t unk08[0x8];
};

class TESAIForm
{
public:
    virtual ~TESAIForm();

    void Function1def00(BGSSaveFormBuffer* a_buf);

    std::uint8_t unk08[0x20];
};

class TESFullName
{
public:
    virtual ~TESFullName();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual const char* GetFullName();  // 05

    std::uint8_t unk08[0x8];
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

class TESActorBase : public TESBoundAnimObject,
                     public TESActorBaseData,
                     public TESContainer,
                     public TESSpellList,
                     public TESAIForm,
                     public TESFullName,
                     public ActorValueOwner
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buf) override;

    std::uint8_t unkF0[0x60];
};
static_assert(offsetof(TESActorBase, unkF0) == 0xF0, "TESActorBase::unkF0 offset");
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");
