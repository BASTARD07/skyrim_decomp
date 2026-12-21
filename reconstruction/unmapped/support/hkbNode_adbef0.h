// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbNode, hkbNode::getActiveVariables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbNode::getActiveVariables: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveVariableVisitor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkbNode
{
public:
    class ActiveVariableVisitor
    {
    public:
        virtual void Visit(void* a_node);  // external
        void* outArray;                    // 08

        explicit ActiveVariableVisitor(void* a_outArray) :
            outArray(a_outArray)
        {
        }
    };

    virtual ~hkbNode();                                 // 00
    virtual void Slot01();                              // 01
    virtual void Slot02();                              // 02
    virtual void CollectVariables(ActiveVariableVisitor* a_visitor);  // 03
    virtual void Slot04();                              // 04
    virtual void Slot05();                              // 05
    virtual void Slot06();                              // 06
    virtual void Slot07();                              // 07
    virtual void Slot08();                              // 08
    virtual void Slot09();                              // 09
    virtual void Slot0A();                              // 0A
    virtual void Slot0B();                              // 0B
    virtual void Slot0C();                              // 0C
    virtual void Slot0D();                              // 0D
    virtual void Slot0E();                              // 0E
    virtual void Slot0F();                              // 0F
    virtual void Slot10();                              // 10
    virtual void Slot11();                              // 11
    virtual void Slot12();                              // 12
    virtual void Slot13();                              // 13
    virtual void GetLocalVariables(void* a_outArray);   // 14

    void getActiveVariables(void* a_outArray);  // compared: 0xadbef0

    std::uint8_t pad08[0x40];  // 08
};
static_assert(sizeof(hkbNode::ActiveVariableVisitor) == 0x10, "ActiveVariableVisitor size");
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");
