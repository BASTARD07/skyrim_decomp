// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf23380, Objf23380::Functionf23380, Callee156ad60, Calleef23b00, a_self, a_arg1, a_arg2, Objf23380::unk00, Objf23380::unk08, Objf23380::unk10, Objf23380::unk18, Objf23380::unk20, Objf23380::unk28, Objf23380::unk30, Objf23380::unk34, Objf23380::unk38, DataAf23380, DataAf23380::unk00, DataAf23380::unk08, DataAf23380::unk10, DataAf23380::unk18, DataAf23380::unk20, DataAf23380::unk28, DataAf23380::unk30, DataAf23380::unk34, PtrAf23380, PtrAf23380::Vfunc00, PtrAf23380::Vfunc01, PtrAf23380::Vfunc02, PtrAf23380::Vfunc03, PtrAf23380::Vfunc04, PtrAf23380::Vfunc05, PtrAf23380::Vfunc06, PtrAf23380::Vfunc07: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objf23380;
struct DataAf23380;
struct PtrAf23380;

struct DataAf23380
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
};

struct PtrAf23380
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual std::uint64_t Vfunc07();  // 07

};

void Callee156ad60(Objf23380* a_self, DataAf23380* a_arg1, void* a_arg2);  // callee at 0x156ad60, declared only
void Calleef23b00(DataAf23380*, std::uint64_t);  // callee at 0xf23b00, declared only

// A partial view of the class that owns the function.
class Objf23380
{
public:
    void Functionf23380(DataAf23380* a_arg1, void* a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    PtrAf23380* unk38;  // 38
};
