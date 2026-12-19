// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x14d74d0 Swap
// Adapted bodies: none
#include "FreeFunction_14d74d0.h"

#include <utility>

// Swaps all fields of two instruction stream instances.
void Swap(InstructionStream14d74d0* a, InstructionStream14d74d0* b)
{
    std::swap(b->unk00, a->unk00);
    std::swap(b->unk08, a->unk08);
    std::swap(b->unk0C, a->unk0C);
    std::swap(b->unk18, a->unk18);
    std::swap(b->unk20, a->unk20);
    std::swap(b->unk28, a->unk28);
    std::swap(b->unk30, a->unk30);
    std::swap(b->unk38, a->unk38);
    std::swap(b->unk40, a->unk40);
}
