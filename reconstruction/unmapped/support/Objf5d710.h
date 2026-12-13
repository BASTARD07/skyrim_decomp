// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf5d710, Objf5d710::Functionf5d710, i, Calleef5f7e0, Calleef5e550, Calleef67e90, Objf5d710::unk00, Objf5d710::unk08, Objf5d710::unk10, Objf5d710::unk18, Objf5d710::unk20, Objf5d710::unk28, Objf5d710::unk30, Objf5d710::unk38, Objf5d710::unk40, Objf5d710::unk48, Objf5d710::unk50, Objf5d710::unk58, DataAf5d710, DataAf5d710::unk00, DataAf5d710::unk08, DataAf5d710::unk10, DataAf5d710::unk18, DataAf5d710::unk20, DataAf5d710::unk28, DataAf5d710::unk30, DataAf5d710::unk38, DataAf5d710::unk40, DataAf5d710::unk48, PtrAf5d710, PtrAf5d710::unk00, PtrAf5d710::unk08, PtrAf5d710::unk10, PtrAf5d710::unk18, PtrAf5d710::unk20, PtrAf5d710::unk28, PtrAf5d710::unk30, PtrAf5d710::unk38, PtrAf5d710::unk40, PtrBf5d710, PtrBf5d710::unk00, PtrBf5d710::unk08, PtrBf5d710::unk10, PtrBf5d710::unk18, PtrBf5d710::unk20, PtrBf5d710::unk28, PtrBf5d710::unk30, PtrBf5d710::unk38, PtrBf5d710::unk40, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objf5d710;
struct DataAf5d710;
struct PtrAf5d710;
struct PtrBf5d710;

struct DataAf5d710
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
    PtrBf5d710* unk48;  // 48
};

struct PtrAf5d710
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
};

struct PtrBf5d710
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
};

void Calleef5f7e0(Objf5d710*, DataAf5d710*, std::uint64_t);  // callee at 0xf5f7e0, declared only
void Calleef5e550(DataAf5d710*, std::uint32_t);  // callee at 0xf5e550, declared only
void Calleef67e90(PtrAf5d710*, PtrBf5d710*, std::uint64_t);  // callee at 0xf67e90, declared only

// A partial view of the class that owns the function.
class Objf5d710
{
public:
    void Functionf5d710(DataAf5d710* a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    PtrAf5d710* unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint16_t unk58;  // 58
};
