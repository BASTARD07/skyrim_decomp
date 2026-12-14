// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocatorbe3ff0, Allocatorbe3ff0::Vfunc00, Allocatorbe3ff0::Vfunc01, Allocatorbe3ff0::Vfunc02, Routerbe3ff0, Routerbe3ff0::unk00, Routerbe3ff0::unk08, Routerbe3ff0::unk10, Routerbe3ff0::unk18, Routerbe3ff0::unk20, Routerbe3ff0::unk28, Routerbe3ff0::unk30, Routerbe3ff0::unk38, Routerbe3ff0::unk40, Routerbe3ff0::unk48, Routerbe3ff0::unk50, Routerbe3ff0::unk58, g_unkbe3ff0_0, Objbe3ff0, Objbe3ff0::Objbe3ff0, Objbe3ff0::~Objbe3ff0, Objbe3ff0::unk10, Objbe3ff0::unk18, Basebe3ff0, Basebe3ff0::Basebe3ff0, Basebe3ff0::~Basebe3ff0, Basebe3ff0::unk08, Basebe3ff0::unk0A, Basebe3ff0::unk0C: GUESS(low) STANDIN; placeholder layout for the 0x20-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocatorbe3ff0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::int32_t);  // 02
};

struct Routerbe3ff0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    Allocatorbe3ff0* unk58;  // 58
};

// Win32 TLS lookup from kernel32.dll import table.
extern "C" __declspec(dllimport) void* TlsGetValue(std::uint32_t);
extern std::uint32_t g_unkbe3ff0_0;

struct Basebe3ff0
{
    Basebe3ff0();
    virtual ~Basebe3ff0();  // callee at 0xbe3740, declared only
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        const auto memSize = static_cast<Basebe3ff0*>(a_ptr)->unk08;
        const std::int32_t sz = (memSize == 0xFFFF) ? static_cast<std::int32_t>(a_size) : memSize;
        static_cast<Routerbe3ff0*>(TlsGetValue(g_unkbe3ff0_0))->unk58->Vfunc02(a_ptr, sz);
    }

    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
};

// A partial view of the class that owns the scalar deleting destructor.
class Objbe3ff0 : public Basebe3ff0
{
public:
    Objbe3ff0();
    ~Objbe3ff0() override {}

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Objbe3ff0) == 0x20, "Objbe3ff0 size");
