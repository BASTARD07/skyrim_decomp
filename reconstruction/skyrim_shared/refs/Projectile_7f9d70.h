// Code origin: original reconstruction from the pinned image listing
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none declared.
// Projectile, Kill: GUESS CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>

class BSFadeNode;
class NiAVObject;

// BSSoundHandle: STANDIN GUESS(low); the sound handle a reference holds at 0x130.
class BSSoundHandle
{
public:
    // Functioncc9c10: GUESS(low); the callee at RVA 0xcc9c10, declared, not defined here.
    void Functioncc9c10();

    std::uint32_t soundID;  // 00
    std::uint32_t state;    // 04
};

// NiAVObject: STANDIN GUESS(low); only the virtual slot the caller invokes is kept.
class NiAVObject
{
public:
    virtual void Unk_00();
    virtual void Unk_08();
    virtual void Unk_10();
    // GetFadeNode: GUESS(low); virtual slot 0x18, returning the node the caller tests.
    virtual BSFadeNode* GetFadeNode();
};

// NiNode: STANDIN GUESS(low); the addon node visibility update.
class NiNode
{
public:
    // UpdateAddonNodeVisibility: CRASHLOGGER_PDB(59818@2026.10.24); the callee at RVA 0x2e5f10.
    void UpdateAddonNodeVisibility();
};

// BSFadeNode: STANDIN GUESS(low); the fade node returned by NiAVObject::GetFadeNode.
class BSFadeNode : public NiNode
{
public:
    // HasAddonMarkerFlag: CRASHLOGGER_PDB(59818@2026.10.24); the callee at RVA 0x2e63b0.
    bool HasAddonMarkerFlag();
};

// TESDataHandler: STANDIN GUESS(low); only the singleton and the form id query are kept.
class TESDataHandler
{
public:
    // singleton: GUESS; the global pointer at RVA 0x219ded8.
    static TESDataHandler* singleton;

    // IsTemporaryFormID: CRASHLOGGER_PDB(59818@2026.10.24); the callee at RVA 0x1c3680.
    bool IsTemporaryFormID(std::uint32_t a_formID);
};

// Projectile: GUESS; the reference view, with the members the compared function reads.
// Unk_NNN placeholders keep every compared virtual call at the vtable byte offset the image
// encodes (slot NNN is byte offset NNN).
class Projectile
{
public:
    virtual void Unk_000();
    virtual void Unk_008();
    virtual void Unk_010();
    virtual void Unk_018();
    virtual void Unk_020();
    virtual void Unk_028();
    virtual void Unk_030();
    virtual void Unk_038();
    virtual void Unk_040();
    virtual void Unk_048();
    virtual void Unk_050();
    virtual void Unk_058();
    virtual void Unk_060();
    virtual void Unk_068();
    virtual void Unk_070();
    virtual void Unk_078();
    virtual void Unk_080();
    virtual void Unk_088();
    virtual void Unk_090();
    virtual void Unk_098();
    virtual void Unk_0A0();
    virtual void Unk_0A8();
    virtual void Unk_0B0();
    virtual void Unk_0B8();
    virtual void Unk_0C0();
    virtual void Unk_0C8();
    virtual void Unk_0D0();
    virtual void Unk_0D8();
    virtual void Unk_0E0();
    virtual void Unk_0E8();
    virtual void Unk_0F0();
    virtual void Unk_0F8();
    virtual void Unk_100();
    virtual void Unk_108();
    virtual void Unk_110();
    // SetDelete: CRASHLOGGER_PDB(59818@2026.10.24); virtual slot 0x118, the reference delete flag setter
    virtual void SetDelete(bool a_set);
    virtual void Unk_120();
    virtual void Unk_128();
    virtual void Unk_130();
    virtual void Unk_138();
    virtual void Unk_140();
    virtual void Unk_148();
    virtual void Unk_150();
    virtual void Unk_158();
    virtual void Unk_160();
    virtual void Unk_168();
    virtual void Unk_170();
    virtual void Unk_178();
    virtual void Unk_180();
    virtual void Unk_188();
    virtual void Unk_190();
    virtual void Unk_198();
    virtual void Unk_1A0();
    virtual void Unk_1A8();
    virtual void Unk_1B0();
    virtual void Unk_1B8();
    virtual void Unk_1C0();
    virtual void Unk_1C8();
    virtual void Unk_1D0();
    virtual void Unk_1D8();
    virtual void Unk_1E0();
    virtual void Unk_1E8();
    virtual void Unk_1F0();
    virtual void Unk_1F8();
    virtual void Unk_200();
    virtual void Unk_208();
    virtual void Unk_210();
    virtual void Unk_218();
    virtual void Unk_220();
    virtual void Unk_228();
    virtual void Unk_230();
    virtual void Unk_238();
    virtual void Unk_240();
    virtual void Unk_248();
    virtual void Unk_250();
    virtual void Unk_258();
    virtual void Unk_260();
    virtual void Unk_268();
    virtual void Unk_270();
    virtual void Unk_278();
    virtual void Unk_280();
    virtual void Unk_288();
    virtual void Unk_290();
    virtual void Unk_298();
    virtual void Unk_2A0();
    virtual void Unk_2A8();
    virtual void Unk_2B0();
    virtual void Unk_2B8();
    virtual void Unk_2C0();
    virtual void Unk_2C8();
    virtual void Unk_2D0();
    virtual void Unk_2D8();
    virtual void Unk_2E0();
    virtual void Unk_2E8();
    virtual void Unk_2F0();
    virtual void Unk_2F8();
    virtual void Unk_300();
    virtual void Unk_308();
    virtual void Unk_310();
    virtual void Unk_318();
    virtual void Unk_320();
    virtual void Unk_328();
    virtual void Unk_330();
    virtual void Unk_338();
    virtual void Unk_340();
    virtual void Unk_348();
    virtual void Unk_350();
    virtual void Unk_358();
    virtual void Unk_360();
    virtual void Unk_368();
    virtual void Unk_370();
    virtual void Unk_378();
    // Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x380, the 3D root getter
    virtual NiAVObject* Get3D2();
    virtual void Unk_388();
    virtual void Unk_390();
    virtual void Unk_398();
    virtual void Unk_3A0();
    virtual void Unk_3A8();
    virtual void Unk_3B0();
    virtual void Unk_3B8();
    virtual void Unk_3C0();
    virtual void Unk_3C8();
    virtual void Unk_3D0();
    virtual void Unk_3D8();
    virtual void Unk_3E0();
    virtual void Unk_3E8();
    virtual void Unk_3F0();
    virtual void Unk_3F8();
    virtual void Unk_400();
    virtual void Unk_408();
    virtual void Unk_410();
    virtual void Unk_418();
    virtual void Unk_420();
    virtual void Unk_428();
    virtual void Unk_430();
    virtual void Unk_438();
    virtual void Unk_440();
    // Disable: CRASHLOGGER_PDB(59818@2026.10.24); virtual slot 0x448
    virtual void Disable();
    virtual void Unk_450();
    virtual void Unk_458();
    virtual void Unk_460();
    virtual void Unk_468();
    virtual void Unk_470();
    virtual void Unk_478();
    virtual void Unk_480();
    virtual void Unk_488();
    virtual void Unk_490();
    virtual void Unk_498();
    virtual void Unk_4A0();
    virtual void Unk_4A8();
    virtual void Unk_4B0();
    virtual void Unk_4B8();
    virtual void Unk_4C0();
    virtual void Unk_4C8();
    virtual void Unk_4D0();
    virtual void Unk_4D8();
    virtual void Unk_4E0();
    virtual void Unk_4E8();
    virtual void Unk_4F0();
    virtual void Unk_4F8();
    virtual void Unk_500();
    virtual void Unk_508();
    virtual void Unk_510();
    virtual void Unk_518();
    virtual void Unk_520();
    virtual void Unk_528();
    virtual void Unk_530();
    virtual void Unk_538();
    // Unk_540: GUESS(low); virtual slot 0x540, the post-kill projectile step
    virtual void Unk_540();

    std::uint8_t  unk08[0x0C];   // 08
    std::uint32_t formID;        // 14
    std::uint8_t  unk18[0x118];  // 18
    BSSoundHandle soundHandle;   // 130
    std::uint8_t  unk138[0x9C];  // 138
    union
    {
        std::uint32_t raw;
        struct
        {
            std::uint32_t low25 : 25;
            std::uint32_t bit25 : 1;
            std::uint32_t high6 : 6;
        } bits;
    } flags;                     // 1D4

    void Kill();
};
