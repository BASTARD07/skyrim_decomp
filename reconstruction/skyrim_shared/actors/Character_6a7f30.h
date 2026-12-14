// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original stand-ins written from the pinned image listing; names as labelled
// BSTFreeList, BSTStaticFreeList: STANDIN EXE_RTTI
// Character: STANDIN EXE_RTTI
// Character::Function6a7f30, MessageMap6a7f30, Singleton6a7f30, Wrapper6ba8c0, Lock6ba8f0, g_messageMap3243328, freeList, elements: STANDIN GUESS(low)
#pragma once

#include <cstdint>

class Character
{
public:
    static void Function6a7f30();
};

class Lock6ba8f0
{
public:
    ~Lock6ba8f0();

    std::uint8_t unk00[8];  // 00
};

class Wrapper6ba8c0
{
public:
    ~Wrapper6ba8c0();

    std::uint8_t unk00[0x20];  // 00
};

template <class T>
class BSTFreeList
{
public:
    virtual ~BSTFreeList() {}
};

template <class T, int N>
class BSTStaticFreeList : public BSTFreeList<T>
{
public:
    ~BSTStaticFreeList() override {}

    std::uint8_t unk08[0x10];  // 08
    T elements[N];             // 18
};

class MessageMap6a7f30;
extern MessageMap6a7f30* g_messageMap3243328;

class Singleton6a7f30
{
public:
    ~Singleton6a7f30() { g_messageMap3243328 = nullptr; }
};

class MessageMap6a7f30 : public Singleton6a7f30
{
public:
    BSTStaticFreeList<Wrapper6ba8c0, 16> freeList;  // 00
    std::uint8_t unk218[8];                         // 218
    Lock6ba8f0 unk220;                              // 220
};
