// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the class shape is read from the pinned listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSImagespaceShader: CRASHLOGGER_PDB(59818@2026.10.24)
// SubRegionTarget, SubRegionTarget::Dispatch, unk08: GUESS(low)
// g_shaderGlobal_1541780, g_const_1541780, Callee11541780, Callee21541780, Callee31541780, Callee41541780: GUESS(low); the names bind-hints.json gives the referenced addresses
#pragma once

#include <cstdint>
#include <cstddef>

// Target object held at BSImagespaceShader+0x08; slot 12 (vtable +0x60) dispatches the work.
class SubRegionTarget
{
public:
    virtual ~SubRegionTarget() = default;
    // Slot01 through Slot11: GUESS(low); placeholders so Dispatch lands on slot 12
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09(std::uint32_t a_arg);
    virtual void Slot10();
    virtual void Slot11();
    virtual void Dispatch(std::uint32_t a_groupsX, std::uint32_t a_groupsY, std::uint32_t a_groupsZ);
};

extern unsigned char g_shaderGlobal_1541780;
extern float g_const_1541780;

void Callee11541780(void* a_a, float* a_b, unsigned int a_c);
void Callee21541780(void* a_a, unsigned int a_b, int a_c);
void Callee31541780(void* a_a, unsigned int a_b, unsigned int a_c);
void Callee41541780(void* a_a, unsigned int a_b);

// Local view: the listing reads a pointer at +0x08 and calls its vtable +0x60, so this unit
// declares that pointer directly instead of the shared BSShader header's reference-count storage.
class BSImagespaceShader
{
public:
    virtual ~BSImagespaceShader();
    void Function1541780(std::uint32_t a_a, std::uint32_t a_b, std::uint32_t a_c);  // compared: 0x1541780

    SubRegionTarget* unk08;      // 08
    std::uint8_t unk10[0x198];    // 10
};
static_assert(offsetof(BSImagespaceShader, unk08) == 0x08, "unk08 offset");
static_assert(sizeof(BSImagespaceShader) == 0x1A8, "BSImagespaceShader size");
