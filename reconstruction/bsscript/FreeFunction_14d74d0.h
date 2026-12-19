// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Swap: CRASHLOGGER_PDB(59818@2026.10.24); BSScript::UnlinkedTypes::InstructionStream::Swap
// InstructionStream14d74d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk0C, unk10, unk18, unk20, unk28, unk30, unk38, unk40: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct InstructionStream14d74d0 {
    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t unk0C;
    std::uint8_t  unk10[0x8];
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
};

static_assert(offsetof(InstructionStream14d74d0, unk08) == 0x8, "unk08 sits at 0x8");
static_assert(offsetof(InstructionStream14d74d0, unk0C) == 0xC, "unk0C sits at 0xC");
static_assert(offsetof(InstructionStream14d74d0, unk18) == 0x18, "unk18 sits at 0x18");
static_assert(offsetof(InstructionStream14d74d0, unk40) == 0x40, "unk40 sits at 0x40");

// Swaps all fields of two instruction stream instances.
void Swap(InstructionStream14d74d0* a, InstructionStream14d74d0* b);  // compared: 0x14d74d0
