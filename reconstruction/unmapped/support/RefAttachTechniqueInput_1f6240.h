// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// RefAttachTechniqueInput, RefAttachTechniqueInput::sub_1401A4380, ShadowSceneNode, ShadowSceneNode::DetachAlwaysRenderChild: CRASHLOGGER_PDB(59818@2026.10.24)
// Visitor1f6240, Child1f6240, Parent1f6240, g_shadowSceneNode1f6240, Process1f6390, unk00, unk08, field30, field08, field10, Slot38, a_visitor, a_child, a_flag, a_flag2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Visitor1f6240
{
public:
    virtual ~Visitor1f6240() {}  // 00
};

struct Child1f6240
{
    std::uint8_t unk00[0x30];  // 00
    void* field30;             // 30
};
static_assert(offsetof(Child1f6240, field30) == 0x30, "Child1f6240::field30 offset");

class Parent1f6240
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08
    virtual void Slot02();  // 10
    virtual void Slot03();  // 18
    virtual void Slot04();  // 20
    virtual void Slot05();  // 28
    virtual void Slot06();  // 30
    virtual void Slot07();  // 38
    virtual void Slot08();  // 40
    virtual void Slot09();  // 48
    virtual void Slot0A();  // 50
    virtual void Slot0B();  // 58
    virtual void Slot0C();  // 60
    virtual void Slot0D();  // 68
    virtual void Slot0E();  // 70
    virtual void Slot0F();  // 78
    virtual void Slot10();  // 80
    virtual void Slot11();  // 88
    virtual void Slot12();  // 90
    virtual void Slot13();  // 98
    virtual void Slot14();  // A0
    virtual void Slot15();  // A8
    virtual void Slot16();  // B0
    virtual void Slot17();  // B8
    virtual void Slot18();  // C0
    virtual void Slot19();  // C8
    virtual void Slot1A();  // D0
    virtual void Slot1B();  // D8
    virtual void Slot1C();  // E0
    virtual void Slot1D();  // E8
    virtual void Slot1E();  // F0
    virtual void Slot1F();  // F8
    virtual void Slot20();  // 100
    virtual void Slot21();  // 108
    virtual void Slot22();  // 110
    virtual void Slot23();  // 118
    virtual void Slot24();  // 120
    virtual void Slot25();  // 128
    virtual void Slot26();  // 130
    virtual void Slot27();  // 138
    virtual void Slot28();  // 140
    virtual void Slot29();  // 148
    virtual void Slot2A();  // 150
    virtual void Slot2B();  // 158
    virtual void Slot2C();  // 160
    virtual void Slot2D();  // 168
    virtual void Slot2E();  // 170
    virtual void Slot2F();  // 178
    virtual void Slot30();  // 180
    virtual void Slot31();  // 188
    virtual void Slot32();  // 190
    virtual void Slot33();  // 198
    virtual void Slot34();  // 1A0
    virtual void Slot35();  // 1A8
    virtual void Slot36();  // 1B0
    virtual void Slot37();  // 1B8
    virtual void Slot38(Child1f6240* a_child);  // 1C0
};

class ShadowSceneNode
{
public:
    void DetachAlwaysRenderChild(Child1f6240* a_child, bool a_flag, bool a_flag2);
};

extern ShadowSceneNode* g_shadowSceneNode1f6240;

class RefAttachTechniqueInput
{
public:
    bool sub_1401A4380();  // compared: 0x1f6240
    void Process1f6390(Visitor1f6240* a_visitor);

    std::uint8_t unk00[0x08];  // 00
    Parent1f6240* field08;     // 08
    Child1f6240* field10;      // 10
};
static_assert(offsetof(RefAttachTechniqueInput, field08) == 0x08, "RefAttachTechniqueInput::field08 offset");
static_assert(offsetof(RefAttachTechniqueInput, field10) == 0x10, "RefAttachTechniqueInput::field10 offset");
