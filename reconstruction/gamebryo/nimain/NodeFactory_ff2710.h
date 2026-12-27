// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through MemoryManager.h, the sources named there; F4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode: EXE_RTTI STANDIN; only what these functions need is declared
// NiPoint3, NiMatrix3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// NodeFactory_ff2710: GUESS(low) STANDIN; only what these functions need is declared
// NiPoint3::x, NiMatrix3::entry, NiNode::AttachChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetTranslate, unk00, rotate, translate, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, Unk28, Unk29, Unk2A, Unk2B, Unk2C, Unk2D, Unk2E, Unk2F, Unk30, Unk31, Unk32, Unk33, Unk34, unk08, Create: GUESS(low); offsets and sizes are from the listing
// y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:32 resembles NiNode::operatornew (found by the origin check after drafting; not opened; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/MemoryManager.h"

struct NiPoint3
{
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

class NiAVObject
{
public:
    void SetTranslate(float a_x, float a_y, float a_z)
    {
        translate.x = a_x;
        translate.y = a_y;
        translate.z = a_z;
    }

    std::uint8_t unk00[0x48];  // 00
    NiMatrix3    rotate;       // 48
    NiPoint3     translate;    // 6C
};

class NiNode
{
public:
    explicit NiNode(std::uint32_t a_children);  // callee at 0xee1940
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    virtual ~NiNode();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvailable);

    std::uint8_t unk08[0x120];  // 008
};

// Only holds the function.
class NodeFactory_ff2710
{
public:
    static NiNode* Create(const void* a_arg1, const void* a_arg2, float a_height, const void* a_arg4);
};
