// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250, String_5fb510, Ref_5fb510, Obj_5fb510: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

extern std::uint32_t MemMgrGuard_369ac98;
extern std::uint8_t MemMgrInst_369a810[1];

void MemMgrEnsure_cde810(void* self, std::uint32_t* state);
void* MemMgrAlloc_cde250(void* self, std::size_t size, std::uint32_t align, bool alignReq);

struct String_5fb510 {
    explicit String_5fb510(const char* text)
        : data00(nullptr)
        , size08(0u)
        , capacity0A(0u)
    {
        Set_10d710(text, 0u);
    }

    void Set_10d710(const char* text, std::uint32_t minSize);

    char* data00;
    std::uint16_t size08;
    std::uint16_t capacity0A;
};
static_assert(sizeof(String_5fb510) == 0x10, "String_5fb510 size");

struct Ref_5fb510 {
    std::uint64_t unk00;
};

struct Obj_5fb510 {
    Obj_5fb510(
        std::uint32_t a1,
        const char* a2,
        std::uint32_t a3,
        std::shared_ptr<Ref_5fb510> a4,
        std::uint64_t a5)
        : field00(a1)
        , str08(a2)
        , field18(a3)
        , field28(nullptr)
        , field30(0u)
        , ref38(a4)
        , field48(a5)
    {}

    std::uint32_t field00;
    String_5fb510 str08;
    std::uint32_t field18;
    std::uint32_t unk1C;
    std::uint64_t unk20;
    void* field28;
    std::uint32_t field30;
    std::shared_ptr<Ref_5fb510> ref38;
    std::uint64_t field48;
};
static_assert(sizeof(Obj_5fb510) == 0x50, "Obj_5fb510 size");
static_assert(offsetof(Obj_5fb510, str08) == 0x08, "str08 offset");
static_assert(offsetof(Obj_5fb510, field18) == 0x18, "field18 offset");
static_assert(offsetof(Obj_5fb510, field28) == 0x28, "field28 offset");
static_assert(offsetof(Obj_5fb510, field30) == 0x30, "field30 offset");
static_assert(offsetof(Obj_5fb510, ref38) == 0x38, "ref38 offset");
static_assert(offsetof(Obj_5fb510, field48) == 0x48, "field48 offset");
