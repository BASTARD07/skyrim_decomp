// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMultiTargetTransformController, sub_140CCDE90: CRASHLOGGER_PDB(59818@2026.10.24)
// NiInterpController: EXE_RTTI
// blendInterps, targets, numInterps, unk5A, unk5C, Slot00, Function10bac0, Function15a97ec, Functioneaca30, Functionf5e550: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiInterpController
{
public:
    virtual ~NiInterpController();

    std::uint8_t unk08[0x40];  // 08
};

class BlendArrayObj
{
public:
    virtual void Slot00(int a_arg);  // 00
};

void Function10bac0(void* a_ptr);
void Function15a97ec(void* a_dest, void* a_src, std::uint64_t a_size);
void Functioneaca30(void* a_ptr);

class NiMultiTargetTransformController : public NiInterpController
{
public:
    void sub_140CCDE90(std::uint16_t a_index);
    void Functionf5e550(std::uint16_t a_index);

    BlendArrayObj* blendInterps;  // 48
    void** targets;               // 50
    std::uint16_t numInterps;     // 58
    std::uint16_t unk5A;          // 5A
    std::uint32_t unk5C;          // 5C
};
static_assert(sizeof(NiInterpController) == 0x48, "NiInterpController size");
static_assert(offsetof(NiMultiTargetTransformController, blendInterps) == 0x48, "blendInterps position");
static_assert(offsetof(NiMultiTargetTransformController, targets) == 0x50, "targets position");
static_assert(offsetof(NiMultiTargetTransformController, numInterps) == 0x58, "numInterps position");
static_assert(sizeof(NiMultiTargetTransformController) == 0x60, "NiMultiTargetTransformController size");
