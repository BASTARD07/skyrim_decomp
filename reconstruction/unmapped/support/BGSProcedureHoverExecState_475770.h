// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureHoverExecState, BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1404138C0, SaveGameHelper639b90, Target475770, Vfunc00 to Vfunc14, unk00, target08, target10, flag18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);  // external: 0x639f00
    void SaveGameHelper639b90(std::uint64_t a_value, std::uint32_t a_flags);                                         // external: 0x639b90
};

class Target475770
{
public:
    virtual ~Target475770();                  // 00
    virtual void Vfunc01();                   // 08
    virtual void Vfunc02();                   // 10
    virtual void Vfunc03();                   // 18
    virtual void Vfunc04();                   // 20
    virtual void Vfunc05();                   // 28
    virtual void Vfunc06();                   // 30
    virtual void Vfunc07();                   // 38
    virtual void Vfunc08();                   // 40
    virtual void Vfunc09();                   // 48
    virtual void Vfunc0A();                   // 50
    virtual void Vfunc0B();                   // 58
    virtual void Vfunc0C();                   // 60
    virtual void Vfunc0D();                   // 68
    virtual void Vfunc0E();                   // 70
    virtual void Vfunc0F();                   // 78
    virtual void Vfunc10();                   // 80
    virtual void Vfunc11();                   // 88
    virtual void Vfunc12();                   // 90
    virtual const std::uint64_t* Vfunc13();   // 98
    virtual void Vfunc14(BGSSaveGameBuffer*); // A0
};

class BGSProcedureHoverExecState
{
public:
    void sub_1404138C0(BGSSaveGameBuffer* a_buf);  // compared: 0x475770

    std::uint8_t unk00[0x8];  // 00
    Target475770* target08;   // 08
    void* target10;           // 10
    bool flag18;              // 18
};
static_assert(offsetof(BGSProcedureHoverExecState, target08) == 0x8, "BGSProcedureHoverExecState::target08 offset");
static_assert(offsetof(BGSProcedureHoverExecState, target10) == 0x10, "BGSProcedureHoverExecState::target10 offset");
static_assert(offsetof(BGSProcedureHoverExecState, flag18) == 0x18, "BGSProcedureHoverExecState::flag18 offset");
