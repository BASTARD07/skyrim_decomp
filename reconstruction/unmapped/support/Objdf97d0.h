// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdf97d0, Objdf97d0::Functiondf97d0, Member0_df97d0, Calleecfd440, Calleedf2d50, Calleecfe280, a_arg1, Objdf97d0::unk00, Objdf97d0::unk08, Objdf97d0::unk10, Objdf97d0::unk18, Objdf97d0::unk20, Objdf97d0::unk28, Objdf97d0::unk30, Objdf97d0::unk38, Objdf97d0::unk40, Objdf97d0::unk48, Objdf97d0::unk50, Objdf97d0::unk58, Objdf97d0::unk60, Objdf97d0::unk68, Objdf97d0::unk70, DataAdf97d0, DataAdf97d0::unk00, DataAdf97d0::unk08, DataAdf97d0::unk10, DataAdf97d0::unk18, DataAdf97d0::unk20, DataAdf97d0::unk28, DataAdf97d0::unk30, DataAdf97d0::unk38, DataAdf97d0::unk40, PtrAdf97d0, PtrAdf97d0::unk00, PtrAdf97d0::unk08, PtrAdf97d0::unk10, PtrAdf97d0::unk18, PtrAdf97d0::unk20, PtrAdf97d0::unk28, PtrAdf97d0::unk30, PtrAdf97d0::unk38, PtrAdf97d0::unk40, PtrAdf97d0::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAdf97d0;
struct PtrAdf97d0;

struct Member0_df97d0
{
};

struct DataAdf97d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    PtrAdf97d0* unk40;  // 40
};

struct PtrAdf97d0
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
};

void Calleecfd440(Member0_df97d0*, std::uint64_t);  // callee at 0xcfd440, declared only
std::uint8_t Calleedf2d50(Member0_df97d0*);  // callee at 0xdf2d50, declared only
void Calleecfe280(Member0_df97d0*);  // callee at 0xcfe280, declared only

// A partial view of the class that owns the function.
class Objdf97d0
{
public:
    void Functiondf97d0(DataAdf97d0* a_arg1);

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
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    Member0_df97d0 unk70;  // 70
};
