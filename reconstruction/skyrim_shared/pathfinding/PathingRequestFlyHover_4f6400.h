// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathingRequestFlyHover: GUESS(low)
// PathingRequestFlyHover::Func3_140491520: CRASHLOGGER_PDB(59818@2026.10.24)
// DataA4f6400, Item4f6400, Callee4f5440, Callee11cb460, PathingRequestFlyHover::unk00, PathingRequestFlyHover::unk08, PathingRequestFlyHover::unk10, PathingRequestFlyHover::unk18, PathingRequestFlyHover::unk20, PathingRequestFlyHover::unk28, PathingRequestFlyHover::unk30, PathingRequestFlyHover::unk38, PathingRequestFlyHover::unk40, PathingRequestFlyHover::unk48, PathingRequestFlyHover::unk50, PathingRequestFlyHover::unk58, PathingRequestFlyHover::unk60, PathingRequestFlyHover::unk68, PathingRequestFlyHover::unk70, PathingRequestFlyHover::unk78, PathingRequestFlyHover::unk80, PathingRequestFlyHover::unk88, PathingRequestFlyHover::unk90, PathingRequestFlyHover::unk98, PathingRequestFlyHover::unkA0, PathingRequestFlyHover::unkA8, PathingRequestFlyHover::unkB0, PathingRequestFlyHover::unkB8, PathingRequestFlyHover::unkC0, PathingRequestFlyHover::unkC8, PathingRequestFlyHover::unkD0, PathingRequestFlyHover::unkD8, PathingRequestFlyHover::unkE0, PathingRequestFlyHover::unkE8, PathingRequestFlyHover::unkF0, PathingRequestFlyHover::unkF8, PathingRequestFlyHover::unk100, PathingRequestFlyHover::unk108, PathingRequestFlyHover::unk110, PathingRequestFlyHover::unk118, PathingRequestFlyHover::unk120, PathingRequestFlyHover::unk128, PathingRequestFlyHover::unk12C, PathingRequestFlyHover::unk130, PathingRequestFlyHover::unk134, PathingRequestFlyHover::unk138, PathingRequestFlyHover::unk140, PathingRequestFlyHover::unk148, DataA4f6400::Vfunc00, DataA4f6400::Vfunc01, DataA4f6400::Vfunc02, DataA4f6400::Vfunc03, DataA4f6400::Vfunc04: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA4f6400;

struct Item4f6400
{
    std::uint8_t unk00[0x50];
};

struct DataA4f6400
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01(float);  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04(std::uint32_t);  // 04

};

class PathingRequestFlyHover;

void Callee4f5440(PathingRequestFlyHover*, DataA4f6400*);  // callee at 0x4f5440, declared only
void Callee11cb460(Item4f6400*, DataA4f6400*);  // callee at 0x11cb460, declared only

// A partial view of the class that owns the function.
class PathingRequestFlyHover
{
public:
    void Func3_140491520(DataA4f6400* a_arg1);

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
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    float unk128;  // 128
    float unk12C;  // 12C
    float unk130;  // 130
    std::uint32_t unk134;  // 134
    Item4f6400* unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint32_t unk148;  // 148
};
