// Source exposure: mixed (community declarations and the contributor-owned pack; Fallout 4 PDB symbols; CrashLogger PDB names).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, Actor, ExtraDataList, InventoryChanges, BGSSaveGameBuffer, BGSSaveFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SaveGame, TESForm::SaveGame: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// refScale, extraList, formType, SaveDataEndian, GetInventoryChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChangeFlags2e0b10, TestChange2e0b10, ForceInventoryChanges2e0b10, SaveFormId2e0b10, BeginChunk2e0b10, EndChunk2e0b10, SaveExtraState2e0b10, ExtraDataList::GetSavedState2e0b10, SavedState2e0b10, SavedState2e0b10::Write, kChange* masks, unk*, kActorCharacter, ExtraDataList::SaveGame, InventoryChanges::SaveGame: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class TESForm;

class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();  // 00

    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_count, std::uint32_t a_flags);

    std::uint8_t  unk08[0x0C];     // 08
    std::uint32_t bufferPosition;  // 14
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    void          SaveFormId2e0b10(TESForm* a_form, bool a_arg2);
    std::uint32_t BeginChunk2e0b10();
    void          EndChunk2e0b10(std::uint32_t a_size, std::uint32_t a_chunk);

    // the change flags sit at an odd offset and are read as one 32-bit value
    std::uint32_t ChangeFlags2e0b10() const
    {
        std::uint32_t flags;
        std::memcpy(&flags, changeFlagBytes, sizeof(flags));
        return flags;
    }
    bool TestChange2e0b10(std::uint32_t a_bit) const { return (ChangeFlags2e0b10() >> a_bit) & 1; }

    std::uint8_t unk18[3];            // 18
    std::uint8_t changeFlagBytes[4];  // 1B
    std::uint8_t unk1F[0x11];         // 1F
};
static_assert(offsetof(BGSSaveFormBuffer, changeFlagBytes) == 0x1B, "changeFlags offset");

class TESForm
{
public:
    static constexpr std::uint8_t kActorCharacter = 0x3E;

    virtual ~TESForm();  // 00

    void SaveGame(BGSSaveFormBuffer* a_buf);

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};

class InventoryChanges
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buf);
};

struct SavedState2e0b10
{
    void Write(BGSSaveFormBuffer* a_buf);

    void* data;  // 00
};

class ExtraDataList
{
public:
    void               SaveGame(BGSSaveFormBuffer* a_buf);
    SavedState2e0b10*  GetSavedState2e0b10();

    std::uint8_t unk00[0x18];  // 00
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint32_t kChangeBaseObject = 7;
    static constexpr std::uint32_t kChangeScale = 4;
    static constexpr std::uint32_t kChangeExtraActor = 0xA6061840;
    static constexpr std::uint32_t kChangeExtraRef = 0xA6021C40;
    static constexpr std::uint32_t kChangeInventory = 0x08000020;
    static constexpr std::uint32_t kChangeSavedState = 28;

    void              SaveGame(BGSSaveFormBuffer* a_buf);
    InventoryChanges* GetInventoryChanges();
    InventoryChanges* ForceInventoryChanges2e0b10();
    void              SaveExtraState2e0b10(BGSSaveFormBuffer* a_buf);

    std::uint8_t  unk20[0x20];   // 20
    TESForm*      baseObject;    // 40
    std::uint8_t  unk48[0x28];   // 48
    ExtraDataList extraList;     // 70
    std::uint8_t  unk88[0x10];   // 88
    std::uint16_t refScale;      // 98
};
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "refScale offset");

class Actor : public TESObjectREFR
{
};
