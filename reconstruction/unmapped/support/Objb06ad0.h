// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb06ad0, Objb06ad0::Functionb06ad0, Member0_b06ad0, Member1_b06ad0, Member2_b06ad0, Calleeb27250, a_arg1, a_arg2, DataAb06ad0, DataAb06ad0::unk00, PtrAb06ad0, PtrAb06ad0::unk00, PtrAb06ad0::unk08, PtrAb06ad0::unk10, PtrAb06ad0::unk18, PtrAb06ad0::unk20, PtrAb06ad0::unk28, PtrAb06ad0::unk30, PtrAb06ad0::unk38, PtrAb06ad0::unk40, PtrAb06ad0::unk48, PtrAb06ad0::unk50, PtrBb06ad0, PtrBb06ad0::unk00, PtrBb06ad0::unk08, PtrBb06ad0::unk10, PtrBb06ad0::unk18, PtrBb06ad0::unk20, PtrBb06ad0::unk28, PtrBb06ad0::unk30, PtrBb06ad0::unk38, PtrBb06ad0::unk40, PtrCb06ad0, PtrCb06ad0::unk00, PtrCb06ad0::unk08, PtrCb06ad0::unk10, PtrCb06ad0::unk18, PtrCb06ad0::unk20, PtrCb06ad0::unk28, PtrCb06ad0::unk30, PtrCb06ad0::unk31, PtrCb06ad0::unk32, PtrCb06ad0::unk34, PtrCb06ad0::unk38, PtrCb06ad0::unk40, PtrCb06ad0::unk41, PtrCb06ad0::unk42, PtrCb06ad0::unk44, PtrCb06ad0::unk48, PtrCb06ad0::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb06ad0;
struct DataAb06ad0;
struct PtrAb06ad0;
struct PtrBb06ad0;
struct PtrCb06ad0;

struct Member0_b06ad0
{
};

struct Member1_b06ad0
{
};

struct Member2_b06ad0
{
};

struct DataAb06ad0
{
    PtrAb06ad0* unk00;  // 00
};

struct PtrAb06ad0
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
    PtrBb06ad0* unk50;  // 50
};

struct PtrBb06ad0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    PtrCb06ad0* unk40;  // 40
};

struct PtrCb06ad0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    Member0_b06ad0 unk30;  // 30
    std::uint8_t unk31;  // 31
    std::uint16_t unk32;  // 32
    std::uint32_t unk34;  // 34
    std::uint64_t unk38;  // 38
    Member1_b06ad0 unk40;  // 40
    std::uint8_t unk41;  // 41
    std::uint16_t unk42;  // 42
    std::uint32_t unk44;  // 44
    std::uint64_t unk48;  // 48
    Member2_b06ad0 unk50;  // 50
};

void Calleeb27250(Member0_b06ad0*, Member1_b06ad0*, Member2_b06ad0*, std::uint64_t, Objb06ad0*);  // callee at 0xb27250, declared only

// A partial view of the class that owns the function.
class Objb06ad0
{
public:
    void Functionb06ad0(DataAb06ad0* a_arg1, std::uint64_t a_arg2);
};
