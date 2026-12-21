// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSerializable, bhkSerializable::Unk_2C, bhkSerializable::Unk_2D, bhkSerializable::Unk_2F, NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StreamWriter1082b10, unk00, unk08, unk0C, bytesWritten, writeFn, buffer, a_stream, a_outSize, a_data, a_size, a_arg4, a_arg5, Slot00..Slot2B, Slot2E, Slot30, Slot31: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StreamWriter1082b10
{
    std::uint8_t unk00[0x08];    // 00
    std::uint32_t bytesWritten;  // 08
    std::uint8_t unk0C[0x04];    // 0C
    std::uint32_t (*writeFn)(StreamWriter1082b10* a_self, const void* a_data, std::uint32_t a_size, std::uint32_t a_arg4, std::uint32_t a_arg5);  // 10
};
static_assert(offsetof(StreamWriter1082b10, bytesWritten) == 0x08, "StreamWriter1082b10::bytesWritten offset");
static_assert(offsetof(StreamWriter1082b10, writeFn) == 0x10, "StreamWriter1082b10::writeFn offset");

class NiStream
{
public:
    std::uint8_t unk00[0x298];    // 000
    StreamWriter1082b10* buffer;  // 298
};
static_assert(offsetof(NiStream, buffer) == 0x298, "NiStream::buffer offset");

class bhkSerializable
{
public:
    virtual ~bhkSerializable();  // 00
    virtual void Slot01();       // 01
    virtual void Slot02();       // 02
    virtual void Slot03();       // 03
    virtual void Slot04();       // 04
    virtual void Slot05();       // 05
    virtual void Slot06();       // 06
    virtual void Slot07();       // 07
    virtual void Slot08();       // 08
    virtual void Slot09();       // 09
    virtual void Slot0A();       // 0A
    virtual void Slot0B();       // 0B
    virtual void Slot0C();       // 0C
    virtual void Slot0D();       // 0D
    virtual void Slot0E();       // 0E
    virtual void Slot0F();       // 0F
    virtual void Slot10();       // 10
    virtual void Slot11();       // 11
    virtual void Slot12();       // 12
    virtual void Slot13();       // 13
    virtual void Slot14();       // 14
    virtual void Slot15();       // 15
    virtual void Slot16();       // 16
    virtual void Slot17();       // 17
    virtual void Slot18();       // 18
    virtual void Slot19();       // 19
    virtual void Slot1A();       // 1A
    virtual void Slot1B();       // 1B
    virtual void Slot1C();       // 1C
    virtual void Slot1D();       // 1D
    virtual void Slot1E();       // 1E
    virtual void Slot1F();       // 1F
    virtual void Slot20();       // 20
    virtual void Slot21();       // 21
    virtual void Slot22();       // 22
    virtual void Slot23();       // 23
    virtual void Slot24();       // 24
    virtual void Slot25();       // 25
    virtual void Slot26();       // 26
    virtual void Slot27();       // 27
    virtual void Slot28();       // 28
    virtual void Slot29();       // 29
    virtual void Slot2A();       // 2A
    virtual void Slot2B();       // 2B
    virtual std::uint32_t Unk_2C();  // 2C
    virtual std::uint32_t Unk_2D(NiStream& a_stream);  // compared: 0x1082b10  // 2D
    virtual void Slot2E();       // 2E
    virtual const void* Unk_2F(std::uint32_t* a_outSize) = 0;  // 2F
    virtual void Slot30();       // 30
    virtual void Slot31();       // 31

    std::uint8_t unk08[0x18];    // 08
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");
