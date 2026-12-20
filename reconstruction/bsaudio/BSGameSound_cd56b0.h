// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGameSound, Unk_00, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// requests, soundMessageList: CRASHLOGGER_PDB(59818@2026.10.24)
// RequestBuffercd56b0, RequestLengthcd56b0, RequestListcd56b0, SoundInit, unk20, unk24, unk28, unk2C, unk30, unk38, unk40, unk44, unk48, unk4C, unk54, flags5C, unk60, unk64, unk6C, unk70, unk74, unk78, unk80, unk84, unk88, unk90, unk98, unkA0, unkA8, unkAC, unkB0, unkB8, unkC0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Request buffer half: the room word and the storage word, then the in-place
// buffer or the heap pointer. The low bit of the room word says in place.
class RequestBuffercd56b0
{
public:
    RequestBuffercd56b0() : room(0), inPlace(1) {}

    std::uint32_t room : 31;
    std::uint32_t inPlace : 1;
    std::uint32_t unk04;
    union
    {
        void*         heap;
        unsigned char inline8[8];
    };
};
static_assert(sizeof(RequestBuffercd56b0) == 0x10, "room word, storage word and buffer");

// Request length half: the byte count and a second word.
class RequestLengthcd56b0
{
public:
    RequestLengthcd56b0();
    ~RequestLengthcd56b0();

    std::uint32_t length;
    std::uint32_t unk04;
};

class RequestListcd56b0 : public RequestBuffercd56b0, public RequestLengthcd56b0
{
public:
    ~RequestListcd56b0();
};
static_assert(sizeof(RequestListcd56b0) == 0x18, "room word, storage and length");

// The three words the constructor copies in from its argument.
class SoundInit
{
public:
    std::uint32_t first;
    std::uint32_t second;
    std::uint32_t third;
};

class BSGameSound
{
public:
    virtual void Unk_00(void);  // 00
    virtual ~BSGameSound();  // 01
    virtual void Unk_02(void);  // 02
    virtual void Unk_03(void);  // 03
    virtual void Unk_04(void) = 0;  // 04
    virtual void Unk_05(void);  // 05
    virtual void Unk_06(void) = 0;  // 06
    virtual void Unk_07(void) = 0;  // 07
    virtual void Unk_08(void) = 0;  // 08
    virtual void Unk_09(void) = 0;  // 09
    virtual void Unk_0A(void) = 0;  // 0A
    virtual void Unk_0B(void);  // 0B
    virtual void Unk_0C(void);  // 0C
    virtual void Unk_0D(void) = 0;  // 0D
    virtual void Unk_0E(void);  // 0E
    virtual void Unk_0F(void) = 0;  // 0F
    virtual void Unk_10(void) = 0;  // 10
    virtual void Unk_11(void) = 0;  // 11
    virtual void Unk_12(void) = 0;  // 12
    virtual void Unk_13(void);  // 13
    virtual void Unk_14(void) = 0;  // 14
    virtual void Unk_15(void) = 0;  // 15
    virtual void Unk_16(void) = 0;  // 16
    virtual void Unk_17(void) = 0;  // 17
    virtual void Unk_18(void) = 0;  // 18

    BSGameSound(const SoundInit& a_init);  // compared: 0xcd56b0

    // 08
    RequestListcd56b0 requests;
    // 20
    float unk20;
    // 24
    float unk24;
    // 28
    float unk28;
    // 2C
    std::uint32_t unk2C;
    // 30
    std::uint64_t unk30;
    // 38
    std::uint64_t unk38;
    // 40
    std::uint32_t unk40;
    // 44
    std::uint32_t unk44;
    // 48
    std::uint32_t unk48;
    // 4C
    std::uint32_t unk4C;
    // 50
    std::uint32_t unk50;
    // 54
    std::uint32_t unk54;
    // 58
    std::uint32_t unk58;
    // 5C
    std::uint32_t flags5C;
    // 60
    std::uint32_t unk60;
    // 64
    std::uint32_t unk64;
    // 68
    std::uint32_t unk68;
    // 6C
    std::uint16_t unk6C;
    // 70
    std::uint32_t unk70;
    // 74
    std::uint32_t unk74;
    // 78
    std::uint64_t unk78;
    // 80
    std::uint32_t unk80;
    // 84
    std::uint32_t unk84;
    // 88
    std::uint64_t unk88;
    // 90
    std::uint64_t unk90;
    // 98
    std::uint64_t unk98;
    // A0
    std::uint64_t unkA0;
    // A8
    std::uint32_t unkA8;
    // AC
    std::uint32_t unkAC;
    // B0
    std::uint64_t unkB0;
    // B8
    std::uint64_t unkB8;
    // C0
    std::uint8_t unkC0;
    // C1
    std::uint8_t unkC1;
    // C2
    std::uint8_t unkC2[0x6];
};
static_assert(offsetof(BSGameSound, requests) == 0x08, "requests offset");
static_assert(offsetof(BSGameSound, flags5C) == 0x5C, "flags offset");
static_assert(offsetof(BSGameSound, unkA8) == 0xA8, "sort key offset");
static_assert(sizeof(BSGameSound) == 0xC8, "BSGameSound size");
