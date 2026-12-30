// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: layout, offsets and callees come from the pinned image listing.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSFixedString::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot and the callees are those the compared code uses
// IAIWorldLocation, IAIWorldLocation::LoadGame, AIWorldLocationFactory: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HashPointer_ce25f0, GetLocationFactory_449860, a_out, a_key, IAIWorldLocation::Slot00 and the other numbered slots: GUESS(low)
// a_buffer: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_4_o2.cpp:717
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_5_f4.cpp:573 resembles BSTSmartPointer::operator= (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_o2.cpp:709 resembles BSTSmartPointer::Release (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_7_o2.cpp:937
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_2_o2.cpp:1505
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_5_o2.cpp:697
#pragma once

#include <cstddef>
#include <cstdint>

class AIWorldLocationFactory;
class BGSLoadFormBuffer;

// Holds a pooled string that the engine's string table counts.
class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}
    ~BSFixedString();  // callee at 0xeb1100, declared only

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// A place in the world that a package procedure works at. Only the slot the function calls is named.
class IAIWorldLocation
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void LoadGame(BGSLoadFormBuffer* a_buffer);  // 15
};

void HashPointer_ce25f0(std::uint32_t& a_out, const char* a_key);  // callee at 0xce25f0, declared only

AIWorldLocationFactory* GetLocationFactory_449860();  // callee at 0x449860, declared only
