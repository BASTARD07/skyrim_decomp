// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x1091750.
// SPDX-License-Identifier: CC0-1.0
// bhkConstraint, NiStream, ConstraintBase, ConstraintSub, SaveBinary: GUESS(low)
// bhkConstraint::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
//   (CrashLogger name: bhkConstraint::SaveBinary_140DE9C20)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

class ConstraintSub
{
public:
    virtual ~ConstraintSub();  // 00
};

class ConstraintPrimaryBase
{
public:
    virtual ~ConstraintPrimaryBase();  // 00
};

class ConstraintTarget : public ConstraintPrimaryBase, public ConstraintSub
{
public:
    virtual void VFunc01();                  // 01
    virtual void VFunc02();                  // 02
    virtual void SaveData(NiStream* stream); // 03 (offset 0x18)
};

class bhkConstraint
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual ConstraintSub* GetConstraintSub(void* outRef);  // 2F (offset 0x178)

    void SaveBinary(NiStream* stream);  // compared: 0x1091750
};
