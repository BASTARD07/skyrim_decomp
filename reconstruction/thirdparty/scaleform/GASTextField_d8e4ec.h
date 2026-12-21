// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the CrashLogger PDB.
// GASTextField: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GASTextFieldBase00, GASTextFieldBase18, GASTextFieldBase98, unk08: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class GASTextFieldBase00
{
public:
    virtual ~GASTextFieldBase00();  // 00
    std::uint64_t unk08[0x2];  // 08, up to the next base
};
static_assert(sizeof(GASTextFieldBase00) == 0x18, "GASTextFieldBase00 size");

// The base at offset 0x18.
class GASTextFieldBase18
{
public:
    virtual ~GASTextFieldBase18();  // 00
    std::uint64_t unk08[0xF];  // 08, up to the next base
};
static_assert(sizeof(GASTextFieldBase18) == 0x80, "GASTextFieldBase18 size");

// The base at offset 0x98.
class GASTextFieldBase98
{
public:
    virtual ~GASTextFieldBase98();  // 00
};

class GASTextField : public GASTextFieldBase00, public GASTextFieldBase18, public GASTextFieldBase98
{
public:
    GASTextField();
    ~GASTextField() override;
};
