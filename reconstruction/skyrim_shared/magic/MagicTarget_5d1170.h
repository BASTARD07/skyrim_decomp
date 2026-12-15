// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget, ActiveEffect, GetActiveEffectList, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sub_140552B80: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectNode5d1170, Function5bb090, Function5bc830, Function5bb3b0, EffectSetting, unk08, item, next: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

class EffectSetting;

class ActiveEffect
{
public:
    EffectSetting* Function5bb090();
    bool Function5bc830(void* caster);
    void Function5bb3b0(bool state);

    std::uint8_t  unk00[0x7C];
    std::uint32_t flags;
};

struct EffectNode5d1170
{
    ActiveEffect*      item;
    EffectNode5d1170*  next;
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual EffectNode5d1170* GetActiveEffectList() = 0;

    void sub_140552B80(EffectSetting* baseObject, void* caster);

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");
