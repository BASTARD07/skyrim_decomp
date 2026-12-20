// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the CrashLogger PDB.
// GASTextField: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GASTextFieldBase00, GASTextFieldBase18, GASTextFieldBase98, unk08, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low) STANDIN; partial views, the base offsets are observed, and the destructor slots that have a number
#pragma once

#include <cstdint>

// The primary base.
class GASTextFieldBase00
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
    virtual ~GASTextFieldBase00();  // 0A
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(GASTextFieldBase00) == 0x18, "GASTextFieldBase00 size");

// The base at offset 0x18.
class GASTextFieldBase18
{
public:
    virtual ~GASTextFieldBase18();  // slot not established
    std::uint64_t unk08[0xF];  // 08, up to the next base
};
static_assert(sizeof(GASTextFieldBase18) == 0x80, "GASTextFieldBase18 size");

// The base at offset 0x98.
class GASTextFieldBase98
{
public:
    virtual ~GASTextFieldBase98();  // slot not established
};

class GASTextField : public GASTextFieldBase00, public GASTextFieldBase18, public GASTextFieldBase98
{
public:
    GASTextField();
    ~GASTextField() override;
};
