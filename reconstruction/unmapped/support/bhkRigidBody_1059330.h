// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// bhkRigidBody, bhkRigidBody::sub_140DB3C60: CRASHLOGGER_PDB(59818@2026.10.24)
// RigidBodyRTTI, RigidBodyConstraint, IsConstraintKindOf, GetRTTI, MoveToWorld, HasFilterFlag, gFirstConstraintRTTI, gSecondConstraintRTTI, base, flags20, constraints, constraintCount, unk00, unk22, unk24, unk30, unk3C, Slot00, Slot01, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RigidBodyRTTI
{
    std::uint64_t unk00;
    const RigidBodyRTTI* base;
};
static_assert(offsetof(RigidBodyRTTI, base) == 0x08, "RigidBodyRTTI::base offset");

extern const RigidBodyRTTI gFirstConstraintRTTI;
extern const RigidBodyRTTI gSecondConstraintRTTI;

class RigidBodyConstraint
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual const RigidBodyRTTI* GetRTTI() const;  // 0x10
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
    virtual void MoveToWorld(void* world);  // 0x148
};

inline bool IsConstraintKindOf(const RigidBodyConstraint* obj, const RigidBodyRTTI* target)
{
    if (!obj) {
        return false;
    }
    for (const RigidBodyRTTI* rtti = obj->GetRTTI(); rtti; rtti = rtti->base) {
        if (rtti == target) {
            return true;
        }
    }
    return false;
}

class bhkRigidBody
{
public:
    void sub_140DB3C60(void* world);  // compared: 0x1059330

    bool HasFilterFlag() const { return (flags20 & 4u) != 0; }

    std::uint8_t unk00[0x20];
    std::uint16_t flags20;
    std::uint16_t unk22;
    std::uint32_t unk24;
    RigidBodyConstraint** constraints;
    std::uint64_t unk30;
    std::uint32_t constraintCount;
    std::uint32_t unk3C;
};
static_assert(offsetof(bhkRigidBody, flags20) == 0x20, "bhkRigidBody::flags20 offset");
static_assert(offsetof(bhkRigidBody, constraints) == 0x28, "bhkRigidBody::constraints offset");
static_assert(offsetof(bhkRigidBody, constraintCount) == 0x38, "bhkRigidBody::constraintCount offset");
static_assert(sizeof(bhkRigidBody) == 0x40, "bhkRigidBody size");
