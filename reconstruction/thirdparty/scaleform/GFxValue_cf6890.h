// Source exposure: mixed (the pinned image listing; community declarations through the included shared header; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue_cf6890, ObjectInterface, ObjectRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// PopBack, StringNodecf6890, FunctionValuecf6890, CharacterHandlecf6890, ObjectValuecf6890, ObjectPartcf6890, ObjectBasecf6890, ArrayBasecf6890, GetHandle, WideStringcf6890, ASValuecf6890, DropRefs, IsManaged, SetUndefined, ArrayObjectcf6890, elements, count, RemoveLast, Levelcf6890, GetEnvironment, Environmentcf6890, MovieRootcf6890, ConvertToValue, level, movieRoot, refCount, type, value: GUESS(low)
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07: GUESS(low); named by slot or offset, purposes unknown
// Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F: GUESS(low); named by slot or offset, purposes unknown
// Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17: GUESS(low); named by slot or offset, purposes unknown
// Unk18, Unk19, Unk1A, Unk1B, unk00, unk08, unk10, unk18: GUESS(low); named by slot or offset, purposes unknown
// unk28: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include "../../unmapped/support/FreeFunction_cff340.h"

#include <cstddef>
#include <cstdint>

// A counted string node; type 4 points at one.
struct StringNodecf6890
{
    void Free();  // callee at 0xD0A7E0

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};

// The base class whose address a value holds for objects.
struct ObjectPartcf6890
{
    void* unk00;  // 00
};

struct ObjectBasecf6890
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// Type 5 points at the ObjectPartcf6890 of one of these.
struct ObjectValuecf6890 : ObjectBasecf6890, ObjectPartcf6890
{
    void Release();  // callee at 0xCF3250
};

struct CharacterHandlecf6890
{
    void Free();  // callee at 0xCF6C80

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};

// Types 6 and 7 lead to their handle through this call. No data members: partial view of FunctionValuecf6890.
struct FunctionValuecf6890
{
    CharacterHandlecf6890* GetHandle();  // callee at 0xD14790
};

struct WideStringcf6890
{
    void Destroy();  // callee at 0xD30920

    std::int32_t refCount;  // 00
};

// Opaque to these functions, which only pass their addresses on.
struct Environmentcf6890;
struct ASValuecf6890;

// Only this virtual function is known. No data members: partial view of Levelcf6890.
class Levelcf6890
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual Environmentcf6890* GetEnvironment();  // 1C
};

struct ArrayBasecf6890
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct ArrayObjectcf6890 : ArrayBasecf6890, ObjectPartcf6890
{
    void RemoveLast();  // callee at 0xD6CBB0

    std::uint8_t    unk28[0x48];  // 28
    ASValuecf6890** elements;     // 70
    std::int32_t    count;        // 78
};
static_assert(offsetof(ArrayObjectcf6890, elements) == 0x70, "elements offset");

class GFxValue_cf6890
{
public:
    class ObjectInterface;

    void DropRefs();  // callee at 0xCF6E60

    // Whether the value holds a counted reference.
    bool IsManaged() const { return (type >> 6) & 1; }

    // Drops what the value holds.
    void SetUndefined()
    {
        if (IsManaged()) {
            DropRefs();
        }
        type = 0;
    }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
};

struct MovieRootcf6890
{
    void ConvertToValue(Environmentcf6890* a_environment, const ASValuecf6890* a_source, GFxValue_cf6890* a_value);  // callee at 0xCF3700

    std::uint8_t unk00[0x58];  // 00
    Levelcf6890* level;        // 58
};

class GFxValue_cf6890::ObjectInterface
{
public:
    void ObjectRelease(const GFxValue_cf6890* a_value, void* a_data);
    bool PopBack(void* a_data, GFxValue_cf6890* a_value);

    MovieRootcf6890* movieRoot;  // 00
};
