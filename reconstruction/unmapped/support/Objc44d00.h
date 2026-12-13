// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc44d00, Objc44d00::Functionc44d00, Calleebca490, a_arg1, a_arg2, Objc44d00::unk00, Objc44d00::unk08, Objc44d00::unk10, Objc44d00::unk14, PtrAc44d00, PtrAc44d00::unk00, PtrAc44d00::unk08, PtrAc44d00::unk10, PtrAc44d00::unk18, PtrAc44d00::unk20, PtrAc44d00::unk28, PtrAc44d00::unk30, PtrAc44d00::unk38, PtrAc44d00::unk40, PtrAc44d00::unk48, PtrAc44d00::unk50, PtrAc44d00::unk58, PtrBc44d00, PtrBc44d00::unk00, PtrBc44d00::unk08, PtrBc44d00::unk10, PtrBc44d00::unk18, PtrBc44d00::unk20, PtrBc44d00::unk28, PtrBc44d00::unk30, DataAc44d00, DataAc44d00::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrAc44d00;
struct PtrBc44d00;
struct DataAc44d00;

struct PtrAc44d00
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
    PtrBc44d00* unk58;  // 58
};

struct PtrBc44d00
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    void* unk30;  // 30
};

struct DataAc44d00
{
    PtrAc44d00* unk00;  // 00
};

PtrAc44d00* Calleebca490(void*, std::uint32_t, std::uint32_t, std::uint64_t);  // callee at 0xbca490, declared only

// A partial view of the class that owns the function.
class Objc44d00
{
public:
    PtrAc44d00* Functionc44d00(DataAc44d00* a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
