// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocatorbc6cd0, Allocatorbc6cd0::Vfunc00, Allocatorbc6cd0::Vfunc01, Allocatorbc6cd0::Vfunc02, Routerbc6cd0, Routerbc6cd0::unk00, Routerbc6cd0::unk08, Routerbc6cd0::unk10, Routerbc6cd0::unk18, Routerbc6cd0::unk20, Routerbc6cd0::unk28, Routerbc6cd0::unk30, Routerbc6cd0::unk38, Routerbc6cd0::unk40, Routerbc6cd0::unk48, Routerbc6cd0::unk50, Routerbc6cd0::unk58, g_unkbc6cd0_0, Objbc6cd0, Objbc6cd0::Objbc6cd0, Objbc6cd0::~Objbc6cd0, Objbc6cd0::unk10, Objbc6cd0::unk18, Objbc6cd0::unk20, Basebc6cd0, Basebc6cd0::Basebc6cd0, Basebc6cd0::~Basebc6cd0, Basebc6cd0::unk08, Basebc6cd0::unk0A, Basebc6cd0::unk0C: GUESS(low) STANDIN; placeholder layout for the 0x28-byte object and custom deallocator
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocatorbc6cd0
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02(void*, std::int32_t);  // 02
};

struct Routerbc6cd0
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
    Allocatorbc6cd0* unk58;  // 58
};

// Win32 TLS lookup from kernel32.dll import table.
extern "C" __declspec(dllimport) void* TlsGetValue(std::uint32_t);
extern std::uint32_t g_unkbc6cd0_0;

struct Basebc6cd0
{
    Basebc6cd0();
    virtual ~Basebc6cd0();  // callee at 0xc3c300, declared only
    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        const auto memSize = static_cast<Basebc6cd0*>(a_ptr)->unk08;
        const std::int32_t sz = (memSize == 0xFFFF) ? static_cast<std::int32_t>(a_size) : memSize;
        static_cast<Routerbc6cd0*>(TlsGetValue(g_unkbc6cd0_0))->unk58->Vfunc02(a_ptr, sz);
    }

    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
};

// A partial view of the class that owns the scalar deleting destructor.
class Objbc6cd0 : public Basebc6cd0
{
public:
    Objbc6cd0();
    ~Objbc6cd0() override {}

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Objbc6cd0) == 0x28, "Objbc6cd0 size");
