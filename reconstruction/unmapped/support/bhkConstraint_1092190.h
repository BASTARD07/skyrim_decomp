// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// bhkConstraint, bhkConstraint::Func45_140DEA560: CRASHLOGGER_PDB(59818@2026.10.24)
// DerivedBase1092190, SecondaryBase1092190, OwnerLink1092190, DerivedObj1092190, Slot00, Slot01, Apply, unk10, owner, self, arg, outLocal, Slot2C, Slot2F: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OwnerLink1092190 {
    std::uint8_t unk00[0x10];
    void* unk10;
};

static_assert(offsetof(OwnerLink1092190, unk10) == 0x10, "unk10 offset");

struct DerivedBase1092190 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Apply(void* arg);
};

struct SecondaryBase1092190 {
    OwnerLink1092190* owner;
};

struct DerivedObj1092190 : public DerivedBase1092190, public SecondaryBase1092190 {
};

static_assert(offsetof(DerivedObj1092190, owner) == 0x08, "owner offset");

class bhkConstraint {
public:
    virtual void Slot00();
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
    virtual SecondaryBase1092190* Slot2F(std::uint64_t* outLocal);

    void Func45_140DEA560(void* arg);  // compared: 0x1092190
};
