// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function139a190, Result_139a190, Block16_139a190, Target_139a190, Owner_139a190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

struct Result_139a190 {
    std::uint64_t unk00;
    std::uint64_t unk08;
};
static_assert(sizeof(Result_139a190) == 0x10, "Result_139a190 size");

struct Block16_139a190 {
    std::uint64_t lo;
    std::uint64_t hi;
};
static_assert(sizeof(Block16_139a190) == 0x10, "Block16_139a190 size");

class Target_139a190 {
public:
    Result_139a190 Dispatch(
        std::uint16_t a3,
        std::uint16_t a4,
        Block16_139a190 block,
        void* a6,
        void* a7);
};

struct Owner_139a190 {
    Result_139a190 Fallback(void* a6, void* a7);

    Result_139a190 Invoke(
        std::uint16_t a3,
        std::uint16_t a4,
        Block16_139a190 block,
        void* a6,
        void* a7)
    {
        std::shared_ptr<Target_139a190> local = std::atomic_load(&target);
        if (!local) {
            return Fallback(a6, a7);
        }
        return local->Dispatch(a3, a4, block, a6, a7);
    }

    std::uint8_t unk00[0x20];
    std::shared_ptr<Target_139a190> target;
};
static_assert(offsetof(Owner_139a190, target) == 0x20, "target offset");

Result_139a190* Function139a190(
    Owner_139a190* self,
    Result_139a190* outResult,
    std::uint16_t a3,
    std::uint16_t a4,
    Block16_139a190 block,
    void* a6,
    void* a7);
