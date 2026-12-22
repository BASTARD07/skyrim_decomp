// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// TESBipedModelForm: CRASHLOGGER_PDB(59818@2026.10.24)
// BipedModelFormBase, BipedWorldModel, BipedTextureIcon, BipedMessageIcon, BipedSlotBase, BipedSlotData, InitComponent, worldModels, icons, messageIcons, slotData: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class BipedModelFormBase {
public:
    virtual ~BipedModelFormBase();
};
static_assert(sizeof(BipedModelFormBase) == 0x08, "BipedModelFormBase size mismatch");

class BipedWorldModel {
public:
    BipedWorldModel();
    virtual ~BipedWorldModel();
    virtual void InitComponent();

    std::uint8_t unk08[0x30];
};
static_assert(sizeof(BipedWorldModel) == 0x38, "BipedWorldModel size mismatch");

class BipedTextureIcon {
public:
    BipedTextureIcon();
    virtual ~BipedTextureIcon();
    virtual void InitComponent();

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(BipedTextureIcon) == 0x10, "BipedTextureIcon size mismatch");

class BipedMessageIcon {
public:
    BipedMessageIcon();
    virtual ~BipedMessageIcon();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(BipedMessageIcon) == 0x18, "BipedMessageIcon size mismatch");

class BipedSlotBase {
public:
    BipedSlotBase();
    virtual ~BipedSlotBase();
    virtual void InitComponent();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(BipedSlotBase) == 0x18, "BipedSlotBase size mismatch");

class BipedSlotData : public BipedSlotBase {
public:
    BipedSlotData() {}
    ~BipedSlotData() override;
};
static_assert(sizeof(BipedSlotData) == 0x18, "BipedSlotData size mismatch");

class TESBipedModelForm : public BipedModelFormBase {
public:
    TESBipedModelForm();
    ~TESBipedModelForm() override;

    BipedWorldModel worldModels[2];
    BipedTextureIcon icons[2];
    BipedMessageIcon messageIcons[2];
    BipedSlotData slotData;
};
static_assert(offsetof(TESBipedModelForm, worldModels) == 0x08, "worldModels offset mismatch");
static_assert(offsetof(TESBipedModelForm, icons) == 0x78, "icons offset mismatch");
static_assert(offsetof(TESBipedModelForm, messageIcons) == 0x98, "messageIcons offset mismatch");
static_assert(offsetof(TESBipedModelForm, slotData) == 0xC8, "slotData offset mismatch");
