// Source exposure: mixed (pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::YieldRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter, Unk01 to Unk226, Unk227, Function754cb0, unk08, unkB18, unkB20, unkBEB, FactionHolder, unk00, faction, TESFaction, Function3b5520: GUESS(low)
// PlayerCharacter::sub_1402A9A10: CRASHLOGGER_PDB(59818@2026.10.24)
// AddChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsPersistent: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// LinkTarget303a80, LinkSlot303a80, LinkTo, LinkFrom, RefusesLink, link, unk78, Unk00, g_playerRef303a80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerCharacter;
class LinkTarget303a80;

// The member at 0x70 of both linked objects.
struct LinkSlot303a80
{
    void LinkTo(LinkTarget303a80* a_target);    // callee at 0x166310
    void LinkFrom(PlayerCharacter* a_source);   // callee at 0x166140

    std::uint64_t unk00;  // 00
};

class LinkTarget303a80
{
public:
    virtual void Unk00(); virtual void Unk01(); virtual void Unk02(); virtual void Unk03(); virtual void Unk04();
    virtual void Unk05(); virtual void Unk06(); virtual void Unk07(); virtual void Unk08(); virtual void Unk09();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    bool IsPersistent() const;
    bool RefusesLink();  // callee at 0x2E5A50

    std::uint8_t   unk08[0x68];  // 08
    LinkSlot303a80 link;         // 70
};
static_assert(offsetof(LinkTarget303a80, link) == 0x70, "link offset");

// Partial view of TESFaction: only the callee this function uses; no data members are needed.
class TESFaction {
public:
    void Function3b5520();
};

struct FactionHolder {
    std::uint8_t unk00[0x60];  // 00
    TESFaction*  faction;      // 60
};
static_assert(offsetof(FactionHolder, faction) == 0x60, "faction offset");

// Partial view of PlayerCharacter: only the members this function uses.
class PlayerCharacter {
public:
    virtual ~PlayerCharacter();
    virtual void Unk01(); virtual void Unk02(); virtual void Unk03(); virtual void Unk04(); virtual void Unk05();
    virtual void Unk06(); virtual void Unk07(); virtual void Unk08(); virtual void Unk09(); virtual void Unk0A();
    virtual void Unk0B(); virtual void Unk0C(); virtual void Unk0D(); virtual void Unk0E(); virtual void Unk0F();
    virtual void Unk10(); virtual void Unk11(); virtual void Unk12(); virtual void Unk13(); virtual void Unk14();
    virtual void Unk15(); virtual void Unk16(); virtual void Unk17(); virtual void Unk18(); virtual void Unk19();
    virtual void Unk1A(); virtual void Unk1B(); virtual void Unk1C(); virtual void Unk1D(); virtual void Unk1E();
    virtual void Unk1F(); virtual void Unk20(); virtual void Unk21(); virtual void Unk22(); virtual void Unk23();
    virtual void Unk24(); virtual void Unk25(); virtual void Unk26(); virtual void Unk27(); virtual void Unk28();
    virtual void Unk29(); virtual void Unk2A(); virtual void Unk2B(); virtual void Unk2C(); virtual void Unk2D();
    virtual void Unk2E(); virtual void Unk2F(); virtual void Unk30(); virtual void Unk31(); virtual void Unk32();
    virtual void Unk33(); virtual void Unk34(); virtual void Unk35(); virtual void Unk36(); virtual void Unk37();
    virtual void Unk38(); virtual void Unk39(); virtual void Unk3A(); virtual void Unk3B(); virtual void Unk3C();
    virtual void Unk3D(); virtual void Unk3E(); virtual void Unk3F(); virtual void Unk40(); virtual void Unk41();
    virtual void Unk42(); virtual void Unk43(); virtual void Unk44(); virtual void Unk45(); virtual void Unk46();
    virtual void Unk47(); virtual void Unk48(); virtual void Unk49(); virtual void Unk4A(); virtual void Unk4B();
    virtual void Unk4C(); virtual void Unk4D(); virtual void Unk4E(); virtual void Unk4F(); virtual void Unk50();
    virtual void Unk51(); virtual void Unk52(); virtual void Unk53(); virtual void Unk54(); virtual void Unk55();
    virtual void Unk56(); virtual void Unk57(); virtual void Unk58(); virtual void Unk59(); virtual void Unk5A();
    virtual void Unk5B(); virtual void Unk5C(); virtual void Unk5D(); virtual void Unk5E(); virtual void Unk5F();
    virtual void Unk60(); virtual void Unk61(); virtual void Unk62(); virtual void Unk63(); virtual void Unk64();
    virtual void Unk65(); virtual void Unk66(); virtual void Unk67(); virtual void Unk68(); virtual void Unk69();
    virtual void Unk6A(); virtual void Unk6B(); virtual void Unk6C(); virtual void Unk6D(); virtual void Unk6E();
    virtual void Unk6F(); virtual void Unk70(); virtual void Unk71(); virtual void Unk72(); virtual void Unk73();
    virtual void Unk74(); virtual void Unk75(); virtual void Unk76(); virtual void Unk77(); virtual void Unk78();
    virtual void Unk79(); virtual void Unk7A(); virtual void Unk7B(); virtual void Unk7C(); virtual void Unk7D();
    virtual void Unk7E(); virtual void Unk7F(); virtual void Unk80(); virtual void Unk81(); virtual void Unk82();
    virtual void Unk83(); virtual void Unk84(); virtual void Unk85(); virtual void Unk86(); virtual void Unk87();
    virtual void Unk88(); virtual void Unk89(); virtual void Unk8A(); virtual void Unk8B(); virtual void Unk8C();
    virtual void Unk8D(); virtual void Unk8E(); virtual void Unk8F(); virtual void Unk90(); virtual void Unk91();
    virtual void Unk92(); virtual void Unk93(); virtual void Unk94(); virtual void Unk95(); virtual void Unk96();
    virtual void Unk97(); virtual void Unk98(); virtual void Unk99(); virtual void Unk9A(); virtual void Unk9B();
    virtual void Unk9C(); virtual void Unk9D(); virtual void Unk9E(); virtual void Unk9F(); virtual void UnkA0();
    virtual void UnkA1(); virtual void UnkA2(); virtual void UnkA3(); virtual void UnkA4(); virtual void UnkA5();
    virtual void UnkA6(); virtual void UnkA7(); virtual void UnkA8(); virtual void UnkA9(); virtual void UnkAA();
    virtual void UnkAB(); virtual void UnkAC(); virtual void UnkAD(); virtual void UnkAE(); virtual void UnkAF();
    virtual void UnkB0(); virtual void UnkB1(); virtual void UnkB2(); virtual void UnkB3(); virtual void UnkB4();
    virtual void UnkB5(); virtual void UnkB6(); virtual void UnkB7(); virtual void UnkB8(); virtual void UnkB9();
    virtual void UnkBA(); virtual void UnkBB(); virtual void UnkBC(); virtual void UnkBD(); virtual void UnkBE();
    virtual void UnkBF(); virtual void UnkC0(); virtual void UnkC1(); virtual void UnkC2(); virtual void UnkC3();
    virtual void UnkC4(); virtual void UnkC5(); virtual void UnkC6(); virtual void UnkC7(); virtual void UnkC8();
    virtual void UnkC9(); virtual void UnkCA(); virtual void UnkCB(); virtual void UnkCC(); virtual void UnkCD();
    virtual void UnkCE(); virtual void UnkCF(); virtual void UnkD0(); virtual void UnkD1(); virtual void UnkD2();
    virtual void UnkD3(); virtual void UnkD4(); virtual void UnkD5(); virtual void UnkD6(); virtual void UnkD7();
    virtual void UnkD8(); virtual void UnkD9(); virtual void UnkDA(); virtual void UnkDB(); virtual void UnkDC();
    virtual void UnkDD(); virtual void UnkDE(); virtual void UnkDF(); virtual void UnkE0(); virtual void UnkE1();
    virtual void UnkE2();
    virtual bool UnkE3();  // slot 0xE3, offset 0x718

    void Function754cb0(std::uint32_t a_arg);
    void YieldRequest(bool a_flag);
    static void sub_1402A9A10(PlayerCharacter* a_source, LinkTarget303a80* a_target);

    std::uint8_t   unk08[0x68];   // 008
    LinkSlot303a80 link;          // 070
    std::uint8_t   unk78[0xAA0];  // 078
    FactionHolder* unkB18;        // B18
    std::uint8_t   unkB20[0xCB];  // B20
    std::uint8_t   unkBEB;        // BEB
};
static_assert(offsetof(PlayerCharacter, link) == 0x70, "link offset");
static_assert(offsetof(PlayerCharacter, unkB18) == 0xB18, "unkB18 offset");
static_assert(offsetof(PlayerCharacter, unkBEB) == 0xBEB, "unkBEB offset");

extern PlayerCharacter* g_playerRef303a80;
