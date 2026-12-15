// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderProperty, Function14e86a0, ShaderNode, NodeList, Field128Obj, Slot01 to Slot35, Function15754b0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

class ShaderNode;
class NodeList;

struct Field128Obj
{
    std::uint8_t unk00[0x60];
    void*        field60;
};

class NodeList
{
public:
    std::uint8_t  unk00[0x118];
    ShaderNode**  items;
    std::uint8_t  unk120[2];
    std::uint16_t count;
};

class ShaderNode
{
public:
    virtual ~ShaderNode();  // 00
    virtual void Slot01(); virtual void Slot02();
    virtual NodeList* Slot03();  // 03
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void* Slot07();  // 07
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34();
    virtual void* Slot35();  // 35

    std::uint8_t unk08[0x120];
    Field128Obj* field128;
};

// Function15754b0: GUESS(low)
void* Function15754b0(void* obj, void* vftable);

class BSShaderProperty
{
public:
    void* vftable;
    void  Function14e86a0(ShaderNode* node);
};
