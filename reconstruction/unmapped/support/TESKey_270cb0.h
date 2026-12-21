// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// TESKey, TESKey::ctor, TESObjectMISC: CRASHLOGGER_PDB(59818@2026.10.24)
// KeyFormBase, KeyComponent30, KeyComponent40, KeyComponent78, KeyComponent88, KeyComponent98, KeyComponentA8, KeyComponentB8, KeyComponentD0, KeyComponentE8, SetFormFlag, formType, unk08, unk1B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class KeyFormBase
{
public:
    virtual ~KeyFormBase();  // 00

    void SetFormFlag(bool a_set);  // external: 0x1e60b0

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x15];  // 1B
};
static_assert(offsetof(KeyFormBase, formType) == 0x1A, "KeyFormBase::formType offset");
static_assert(sizeof(KeyFormBase) == 0x30, "KeyFormBase size");

class KeyComponent30
{
public:
    virtual ~KeyComponent30();  // 00
    std::uint8_t unk08[0x08];   // 08
};
static_assert(sizeof(KeyComponent30) == 0x10, "KeyComponent30 size");

class KeyComponent40
{
public:
    virtual ~KeyComponent40();  // 00
    std::uint8_t unk08[0x30];   // 08
};
static_assert(sizeof(KeyComponent40) == 0x38, "KeyComponent40 size");

class KeyComponent78
{
public:
    virtual ~KeyComponent78();  // 00
    std::uint8_t unk08[0x08];   // 08
};
static_assert(sizeof(KeyComponent78) == 0x10, "KeyComponent78 size");

class KeyComponent88
{
public:
    virtual ~KeyComponent88();  // 00
    std::uint8_t unk08[0x08];   // 08
};
static_assert(sizeof(KeyComponent88) == 0x10, "KeyComponent88 size");

class KeyComponent98
{
public:
    virtual ~KeyComponent98();  // 00
    std::uint8_t unk08[0x08];   // 08
};
static_assert(sizeof(KeyComponent98) == 0x10, "KeyComponent98 size");

class KeyComponentA8
{
public:
    virtual ~KeyComponentA8();  // 00
    std::uint8_t unk08[0x08];   // 08
};
static_assert(sizeof(KeyComponentA8) == 0x10, "KeyComponentA8 size");

class KeyComponentB8
{
public:
    virtual ~KeyComponentB8();  // 00
    std::uint8_t unk08[0x10];   // 08
};
static_assert(sizeof(KeyComponentB8) == 0x18, "KeyComponentB8 size");

class KeyComponentD0
{
public:
    virtual ~KeyComponentD0();  // 00
    std::uint8_t unk08[0x10];   // 08
};
static_assert(sizeof(KeyComponentD0) == 0x18, "KeyComponentD0 size");

class KeyComponentE8
{
public:
    virtual ~KeyComponentE8();  // 00
    std::uint8_t unk08[0x10];   // 08
};
static_assert(sizeof(KeyComponentE8) == 0x18, "KeyComponentE8 size");

class TESObjectMISC
    : public KeyFormBase,
      public KeyComponent30,
      public KeyComponent40,
      public KeyComponent78,
      public KeyComponent88,
      public KeyComponent98,
      public KeyComponentA8,
      public KeyComponentB8,
      public KeyComponentD0,
      public KeyComponentE8
{
public:
    TESObjectMISC();           // external: 0x2866c0
    ~TESObjectMISC() override; // external: 0x286830
};
static_assert(sizeof(TESObjectMISC) == 0x100, "TESObjectMISC size");

// Key item form derived from TESObjectMISC that sets form type 0x2D and enables the initial form flag.
class TESKey : public TESObjectMISC
{
public:
    TESKey();           // compared: 0x270cb0
    ~TESKey() override; // 00
};
static_assert(sizeof(TESKey) == 0x100, "TESKey size");
