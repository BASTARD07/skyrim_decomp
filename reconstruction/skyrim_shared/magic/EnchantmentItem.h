// Source exposure: mixed (local binary analysis and public names).
// 0x420c40 compared function
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// EnchantmentItem: EXE_RTTI
// EnchantmentItem::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// GetAssociatedSkill: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// member, padding: GUESS(low); storage names invented for the measured member offset
// kWeaponValueScale, kWeaponValueBias: GUESS(low); the two float constants read by ModifyWeaponValue
// BaseFormComponent, TESBoundObject, TESFullName, BGSKeywordForm, MagicItem, Function151700: GUESS(low); stand-ins for the destructor shape
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESBoundObject : public BaseFormComponent
{
public:
    ~TESBoundObject() override;
private:
    std::uint8_t unk08[0x28];
};

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;
private:
    std::uint8_t unk08[0x8];
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    ~BGSKeywordForm() override;
private:
    std::uint8_t unk08[0x10];
};

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    ~MagicItem() override;
    void Function151700();
protected:
    std::uint8_t unk58[0x38];
};

// GetAssociatedSkill: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class EnchantmentItem : public MagicItem
{
public:
    ~EnchantmentItem() override;
    virtual std::uint32_t GetAssociatedSkill() const;
    static float ModifyWeaponValue(float a_value, float a_scale, float a_bias);
private:
    std::uint8_t unk90[0x30];
};

extern float kWeaponValueScale;
extern float kWeaponValueBias;
