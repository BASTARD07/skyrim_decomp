// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatUtilities_867ca0::IsTargetWithinStrikeAngle: GUESS(low); the name the merged header skyrim/ai/combat/CombatController.h gives this function
// ApplyAutoAim, IsOnMount, LookupBoneNodeByName: CRASHLOGGER_PDB(59818@2026.10.24)
// FixedString_867ca0, FixedStrings_867ca0, Node_867ca0, HandleRefObject_867ca0, Form_867ca0, Reference_867ca0, Actor_867ca0, Player_867ca0: STANDIN GUESS(low); isolated partial layouts named after their unit
// Point3_867ca0, ReferencePointer_867ca0, AttackData_867ca0, Setting_867ca0, CombatUtilities_867ca0: STANDIN GUESS(low); isolated partial layouts named after their unit
// g_player_867ca0, g_combatHitConeAngle_867ca0, g_combatDeadActorHitConeMult_867ca0: GUESS(low); the settings after their registered texts
// Functionedbe70, GetAutoAimTarget, AsActor, GetProjectileNode, IsRotatingAttack, Slot00 through SlotA3: GUESS(low); names from use
// x, y, z, data, value, object, refCount, stringsBefore, stringsAfter, unk00, unk08, unk1B, name: GUESS(low); fields and unknown ranges
// a_attacker, a_target, a_attackerLocation, a_targetLocation, a_attackData, a_angleMult, a_delta, a_striking: GUESS(low)
// nodeName, root, a_x, a_y, a_z, a_other, a_vector, a_root, a_name, a_recurse, a_firstPerson, a_notEssential, a_ignoreRaceSettings, a_origin, a_node, a_yaw, a_pitch, a_unk5, a_unk6, a_unk7: GUESS(low)
// Get3D1, GetHeading, IsDead, attackAngle, flags, formType, kActorCharacter, kRotatingAttack, projectileNode, strikeAngle, DecRefHandle, DeleteThis, GetSingleton, kRefCountMask: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Point3_867ca0
{
    Point3_867ca0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Gives the vector from the other point to this one.
    Point3_867ca0 operator-(const Point3_867ca0& a_other) const
    {
        return Point3_867ca0(x - a_other.x, y - a_other.y, z - a_other.z);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_867ca0) == 0x0C, "point size");

struct FixedString_867ca0
{
    const char* data;  // 00
};

class FixedStrings_867ca0
{
public:
    FixedStrings_867ca0();   // callee at 0x224be0
    ~FixedStrings_867ca0();  // callee at 0x153a00

    // Gives the shared strings, which the first use builds.
    static FixedStrings_867ca0* GetSingleton()
    {
        static FixedStrings_867ca0 singleton;
        return &singleton;
    }

    FixedString_867ca0 stringsBefore[0x41];  // 000
    FixedString_867ca0 projectileNode;       // 208
    FixedString_867ca0 stringsAfter[0x7C];   // 210
};
static_assert(offsetof(FixedStrings_867ca0, projectileNode) == 0x208, "projectile node name offset");
static_assert(sizeof(FixedStrings_867ca0) == 0x5F0, "fixed strings size");

class Node_867ca0
{
public:
    static Node_867ca0* LookupBoneNodeByName(Node_867ca0* a_root, const FixedString_867ca0& a_name, bool a_recurse);  // callee at 0xfddac0
};

class Actor_867ca0;

class Form_867ca0
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(Form_867ca0, formType) == 0x1A, "form type offset");
static_assert(sizeof(Form_867ca0) == 0x20, "form size");

class HandleRefObject_867ca0
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    virtual ~HandleRefObject_867ca0();  // 00
    virtual void DeleteThis();          // 01

    // Drops one reference; the bits above the count hold the handle.
    void DecRefHandle()
    {
        // intrinsic: the reference count is shared across threads.
        if ((static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(sizeof(HandleRefObject_867ca0) == 0x10, "handle object size");

class Reference_867ca0 : public Form_867ca0, public HandleRefObject_867ca0
{
public:
    static constexpr std::uint8_t kActorCharacter = 0x3E;

    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual Node_867ca0* Get3D1(bool a_firstPerson) const;  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99

    // Gives this reference as an actor, or null when it is none.
    const Actor_867ca0* AsActor() const;
};

class Actor_867ca0 : public Reference_867ca0
{
public:
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4

    bool IsOnMount() const;  // callee at 0x285a30

    // Gives the node this actor's projectiles leave from.
    Node_867ca0* GetProjectileNode() const
    {
        const FixedString_867ca0& nodeName = FixedStrings_867ca0::GetSingleton()->projectileNode;
        Node_867ca0* const root = Get3D1(false);
        return Node_867ca0::LookupBoneNodeByName(root, nodeName, true);
    }
};

inline const Actor_867ca0* Reference_867ca0::AsActor() const
{
    return formType == kActorCharacter ? static_cast<const Actor_867ca0*>(this) : nullptr;
}

struct ReferencePointer_867ca0
{
    ReferencePointer_867ca0() : object(nullptr) {}

    // Releases the held reference.
    ~ReferencePointer_867ca0()
    {
        if (object) {
            object->DecRefHandle();
        }
    }

    explicit operator bool() const { return object != nullptr; }

    Reference_867ca0* object;  // 00
};

class Player_867ca0 : public Actor_867ca0
{
public:
    void ApplyAutoAim(const Point3_867ca0* a_origin, Node_867ca0* a_node, float* a_yaw, float* a_pitch, void* a_unk5, float a_unk6, float a_unk7);  // callee at 0x777c00
    void GetAutoAimTarget(ReferencePointer_867ca0& a_target);  // callee at 0x777b20
};

struct AttackData_867ca0
{
    static constexpr std::uint32_t kRotatingAttack = 1 << 4;

    // Tells whether the attack sweeps sideways through its angle.
    bool IsRotatingAttack() const { return (flags & kRotatingAttack) != 0; }

    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t flags;        // 28
    float         attackAngle;  // 2C
    float         strikeAngle;  // 30
};
static_assert(offsetof(AttackData_867ca0, flags) == 0x28, "attack flags offset");
static_assert(offsetof(AttackData_867ca0, strikeAngle) == 0x30, "strike angle offset");

class Setting_867ca0
{
public:
    virtual ~Setting_867ca0();  // 00

    float       value;  // 08
    const char* name;   // 10
};
static_assert(offsetof(Setting_867ca0, value) == 0x08, "setting value offset");

extern Player_867ca0* g_player_867ca0;                       // data at 0x3230778
extern Setting_867ca0 g_combatHitConeAngle_867ca0;           // data at 0x20a5ce8
extern Setting_867ca0 g_combatDeadActorHitConeMult_867ca0;   // data at 0x20a5d00

float Functionedbe70(const Point3_867ca0& a_vector);  // callee at 0xedbe70

class CombatUtilities_867ca0
{
public:
    static bool IsTargetWithinStrikeAngle(const Actor_867ca0* a_attacker, const Reference_867ca0* a_target, const Point3_867ca0& a_attackerLocation,
        const Point3_867ca0& a_targetLocation, const AttackData_867ca0* a_attackData, float a_angleMult, float* a_delta, bool a_striking);  // compared: 0x867ca0
};
