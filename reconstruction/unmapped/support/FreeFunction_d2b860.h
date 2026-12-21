// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond2b860, LogSinkd2b860, LogHostd2b860, LogOwnerd2b860, Slot00, LogV, GetSink, unk00, host, owner, format, level, args: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

class LogSinkd2b860
{
public:
    virtual void Slot00();  // 00
    virtual void LogV(std::uint32_t level, const char* format, std::va_list args);  // 08
};

class LogHostd2b860
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual LogSinkd2b860* GetSink();  // 150 (slot 0x2A)
};

struct LogOwnerd2b860
{
    std::uint8_t unk00[0xE8];  // 00
    LogHostd2b860* host;       // E8
};
static_assert(offsetof(LogOwnerd2b860, host) == 0xE8, "LogOwnerd2b860::host offset");

void Functiond2b860(LogOwnerd2b860* owner, const char* format, ...);  // compared: 0xd2b860
