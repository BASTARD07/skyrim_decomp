// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// currentProcess, objectReference, position: CRASHLOGGER_PDB(59818@2026.10.24)
// DynamicCast_2163f0, NodeInFrustum_224640: CRASHLOGGER_PDB(59818@2026.10.24); the suffix is the address
// PlayerCharacter_696a60, PlayerCharacter_696a60Base, PlayerCharacter_696a60ValueOwner, PlayerCharacter_696a60Process: GUESS(low) STANDIN
// PlayerCharacter_696a60Object, PlayerCharacter_696a60Node, PlayerCharacter_696a60TypeInfo, PlayerCharacter_696a60Holder, PlayerCharacter_696a60Point, x, y, z: GUESS(low) STANDIN
// IsNoticeable, Get3D, Slot99, GetActorValue, GetBaseObject, Function_2ffba0, GetDistanceSquared_2f41e0, Function_6a32c0: GUESS(low)
// kNoticeDistanceSquared, kNoticeAngle, noticeable, base, tracked, node: GUESS(low)
// unk00, unk08, unk48, unk60, unk128, unk137, unkE8, a_value, a_typeInfo, a_node, a_object, a_other, a_flag1, a_flag2, a_position: GUESS(low)
// g_unk_31df300, g_unk_20b71d0, g_unk_3230740, g_unk_3230778, g_typeInfo_331c4c8: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10: GUESS(low)
// Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20: GUESS(low)
// Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30: GUESS(low)
// Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40: GUESS(low)
// Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50: GUESS(low)
// Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60: GUESS(low)
// Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot71: GUESS(low)
// Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81: GUESS(low)
// Slot82, Slot83, Slot84, Slot85, Slot86, Slot87, Slot88, Slot89, Slot8A, Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91: GUESS(low)
// Slot92, Slot93, Slot94, Slot95, Slot96, Slot97, Slot98: GUESS(low)
#pragma once

#include <cstdint>

class PlayerCharacter_696a60ValueOwner
{
public:
    virtual ~PlayerCharacter_696a60ValueOwner();
    virtual float GetActorValue(std::uint32_t a_value);  // 01
};

struct PlayerCharacter_696a60Base
{
    std::uint8_t unk00[0xE8];                    // 00
    PlayerCharacter_696a60ValueOwner unkE8;      // E8
};

struct PlayerCharacter_696a60Process
{
    std::uint8_t unk00[0x137];  // 00
    bool unk137;                // 137
};

struct PlayerCharacter_696a60Object;

struct PlayerCharacter_696a60Node;

bool NodeInFrustum_224640(PlayerCharacter_696a60Node* a_node, PlayerCharacter_696a60Object* a_object);

// The type information a checked cast compares against.
struct PlayerCharacter_696a60TypeInfo;

PlayerCharacter_696a60Node* DynamicCast_2163f0(PlayerCharacter_696a60TypeInfo* a_typeInfo, PlayerCharacter_696a60Object* a_object);

struct PlayerCharacter_696a60Holder
{
    std::uint8_t unk00[0x128];             // 00
    PlayerCharacter_696a60Object* unk128;  // 128
};

struct PlayerCharacter_696a60Point
{
    float x;
    float y;
    float z;
};

// guess: the owner. The unit is named after the class the project's work list files this address under; its
// callees belong to the character and reference classes, so the true owner may be a base of the player.
class PlayerCharacter_696a60
{
public:
    virtual ~PlayerCharacter_696a60();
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
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual PlayerCharacter_696a60Object* Get3D();  // 70
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual bool Slot99(bool a_flag1);  // 99

    PlayerCharacter_696a60Base* GetBaseObject() const { return objectReference; }

    bool IsNoticeable();
    float Function_2ffba0();
    float GetDistanceSquared_2f41e0(PlayerCharacter_696a60* a_other, bool a_flag1, bool a_flag2);
    float Function_6a32c0(const PlayerCharacter_696a60Point* a_position);

    std::uint8_t unk08[0x38];                      // 08
    PlayerCharacter_696a60Base* objectReference;   // 40
    std::uint8_t unk48[0xC];                       // 48
    PlayerCharacter_696a60Point position;          // 54
    std::uint8_t unk60[0x98];                      // 60
    PlayerCharacter_696a60Process* currentProcess;  // F8
};

extern PlayerCharacter_696a60* g_unk_31df300;
extern bool g_unk_20b71d0;
extern PlayerCharacter_696a60Holder* g_unk_3230740;
extern PlayerCharacter_696a60* g_unk_3230778;
extern PlayerCharacter_696a60TypeInfo g_typeInfo_331c4c8;
