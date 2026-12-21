// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSConstructibleObject, BGSConstructibleObject::~BGSConstructibleObject: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm25de00, ItemContainer25de00, Condition25de00, Slot00, Slot01, ReleaseItems, Clear, unk08, items, condition: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm25de00 {
public:
    virtual ~TESForm25de00();  // rva: 0x1e3350
    std::uint8_t unk08[0x18];
};

static_assert(sizeof(TESForm25de00) == 0x20, "TESForm25de00 size");

struct ItemContainer25de00 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void ReleaseItems();
    ~ItemContainer25de00();  // rva: 0x1e0000

    std::uint8_t unk08[0x10];
};

static_assert(sizeof(ItemContainer25de00) == 0x18, "ItemContainer25de00 size");

struct Condition25de00 {
    void Clear();  // rva: 0x4a6d90
    ~Condition25de00();  // rva: 0x4a6810
};

class BGSConstructibleObject : public TESForm25de00 {
public:
    ItemContainer25de00 items;
    Condition25de00 condition;

    ~BGSConstructibleObject() override;  // compared: 0x25de00
};

static_assert(offsetof(BGSConstructibleObject, items) == 0x20, "items offset");
static_assert(offsetof(BGSConstructibleObject, condition) == 0x38, "condition offset");
