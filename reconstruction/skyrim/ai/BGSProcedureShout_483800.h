// Source exposure: mixed (compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureShout: GUESS(low)
// BGSProcedureShout::Func9_140421CB0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleSource, BSPointerHandleManagerInterface, Function687400, ShoutArg, ShoutArgFirst, ShoutData, ShoutTarget, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Function45c070, Function496600, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unkF8, a_arg, source, data, handle: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct BSHandleSource
{
    std::uint8_t unk00[0xF8];
    void*        unkF8;
};

class BSPointerHandleManagerInterface
{
public:
    static std::uint32_t* Function687400(BSHandleSource* a_obj, std::uint32_t* a_out);
};

class ShoutTarget
{
public:
    virtual ~ShoutTarget();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual bool Slot18();
};

struct ShoutData
{
    std::uint8_t unk00[0x10];
    std::uint64_t unk10;
    ShoutTarget* unk18;
    std::uint8_t unk20[0x08];
    std::uint64_t unk28;
    std::uint8_t unk30[0x08];
    std::uint64_t unk38;
    std::uint32_t unk40;
};

struct ShoutArgFirst
{
    BSHandleSource* unk00;
};

struct ShoutArg
{
    ShoutArgFirst* unk00;
    ShoutData*     unk08;

    void Function496600();
};

class BGSProcedureShout
{
public:
    void Func9_140421CB0(ShoutArg* a_arg);
    void Function45c070(ShoutArg* a_arg, std::uint32_t a_flags, ShoutTarget** a_target);
};
