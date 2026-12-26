// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1010960, MemMgr_1010960, D3DQuery_1010960, QueryDesc_1010960, D3DDevice_1010960, D3DContext_1010960, QueryObj_1010960, NoOpFunctor_1010960, QueryTableEntry_1010960, QueryTable_1010960, g_memMgrInit_369ac98, g_memMgr_1010960, g_d3dDevice_3330190, g_d3dContext_3331f30, g_tableIndex_3331a84, g_tables_33347a8, CalcCrc64_ce25f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr_1010960
{
    void  EnsureInit_cde810(std::uint32_t* a_state);                                      // callee at 0xcde810
    void* Allocate_cde250(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // callee at 0xcde250
};

extern std::uint32_t  g_memMgrInit_369ac98;
extern MemMgr_1010960 g_memMgr_1010960;

struct D3DQuery_1010960;

struct QueryDesc_1010960
{
    std::uint32_t query;      // 00
    std::uint32_t miscFlags;  // 04
};
static_assert(sizeof(QueryDesc_1010960) == 0x08, "QueryDesc_1010960 size");

struct D3DDevice_1010960
{
    virtual ~D3DDevice_1010960();                                                           // 000
    virtual void Slot01() = 0;                                                              // 008
    virtual void Slot02() = 0;                                                              // 010
    virtual void Slot03() = 0;                                                              // 018
    virtual void Slot04() = 0;                                                              // 020
    virtual void Slot05() = 0;                                                              // 028
    virtual void Slot06() = 0;                                                              // 030
    virtual void Slot07() = 0;                                                              // 038
    virtual void Slot08() = 0;                                                              // 040
    virtual void Slot09() = 0;                                                              // 048
    virtual void Slot0A() = 0;                                                              // 050
    virtual void Slot0B() = 0;                                                              // 058
    virtual void Slot0C() = 0;                                                              // 060
    virtual void Slot0D() = 0;                                                              // 068
    virtual void Slot0E() = 0;                                                              // 070
    virtual void Slot0F() = 0;                                                              // 078
    virtual void Slot10() = 0;                                                              // 080
    virtual void Slot11() = 0;                                                              // 088
    virtual void Slot12() = 0;                                                              // 090
    virtual void Slot13() = 0;                                                              // 098
    virtual void Slot14() = 0;                                                              // 0A0
    virtual void Slot15() = 0;                                                              // 0A8
    virtual void Slot16() = 0;                                                              // 0B0
    virtual void Slot17() = 0;                                                              // 0B8
    virtual long CreateQuery(const QueryDesc_1010960* a_desc, D3DQuery_1010960** a_out) = 0;  // 0C0
};

struct D3DContext_1010960
{
    virtual ~D3DContext_1010960();                  // 000
    virtual void Slot01() = 0;                      // 008
    virtual void Slot02() = 0;                      // 010
    virtual void Slot03() = 0;                      // 018
    virtual void Slot04() = 0;                      // 020
    virtual void Slot05() = 0;                      // 028
    virtual void Slot06() = 0;                      // 030
    virtual void Slot07() = 0;                      // 038
    virtual void Slot08() = 0;                      // 040
    virtual void Slot09() = 0;                      // 048
    virtual void Slot0A() = 0;                      // 050
    virtual void Slot0B() = 0;                      // 058
    virtual void Slot0C() = 0;                      // 060
    virtual void Slot0D() = 0;                      // 068
    virtual void Slot0E() = 0;                      // 070
    virtual void Slot0F() = 0;                      // 078
    virtual void Slot10() = 0;                      // 080
    virtual void Slot11() = 0;                      // 088
    virtual void Slot12() = 0;                      // 090
    virtual void Slot13() = 0;                      // 098
    virtual void Slot14() = 0;                      // 0A0
    virtual void Slot15() = 0;                      // 0A8
    virtual void Slot16() = 0;                      // 0B0
    virtual void Slot17() = 0;                      // 0B8
    virtual void Slot18() = 0;                      // 0C0
    virtual void Slot19() = 0;                      // 0C8
    virtual void Slot1A() = 0;                      // 0D0
    virtual void Slot1B() = 0;                      // 0D8
    virtual void Begin(D3DQuery_1010960* a_query) = 0;  // 0E0
};

extern D3DDevice_1010960*  g_d3dDevice_3330190;
extern D3DContext_1010960* g_d3dContext_3331f30;

struct QueryObj_1010960
{
    // Allocates storage from the game memory manager.
    // noexcept: 0x1010960 tests the returned pointer for null before running the constructor without a terminate state.
    __declspec(nothrow) static void* operator new(std::size_t a_size)
    {
        if (g_memMgrInit_369ac98 != 2u) {
            g_memMgr_1010960.EnsureInit_cde810(&g_memMgrInit_369ac98);
        }
        return g_memMgr_1010960.Allocate_cde250(a_size, 0, false);
    }

    // Initializes the pair of D3D11 queries and clears state flags.
    inline QueryObj_1010960() :
        query00(nullptr),
        query08(nullptr),
        unk10(0),
        unk18(0),
        started20(false),
        unk21(false)
    {
        QueryDesc_1010960 desc{};
        desc.query = 2u;
        g_d3dDevice_3330190->CreateQuery(&desc, &query00);
        g_d3dDevice_3330190->CreateQuery(&desc, &query08);
    }

    D3DQuery_1010960* query00;    // 00
    D3DQuery_1010960* query08;    // 08
    std::uint64_t     unk10;      // 10
    std::uint64_t     unk18;      // 18
    bool              started20;  // 20
    bool              unk21;      // 21
};
static_assert(sizeof(QueryObj_1010960) == 0x28, "QueryObj_1010960 size");

struct NoOpFunctor_1010960
{
};

struct QueryTableEntry_1010960
{
    std::uint64_t            key00;    // 00
    QueryObj_1010960*        value08;  // 08
    QueryTableEntry_1010960* next10;   // 10
};
static_assert(sizeof(QueryTableEntry_1010960) == 0x18, "QueryTableEntry_1010960 size");

struct QueryTable_1010960
{
    static void CalcCrc64_ce25f0(std::uint32_t* a_outHash, std::uint64_t a_value);  // callee at 0xce25f0
    void SetAt_10138a0(const std::uint64_t& a_key, QueryObj_1010960* const& a_value, NoOpFunctor_1010960& a_functor);  // callee at 0x10138a0

    // Looks up a_key in this scatter table using a_hashFunc to compute the bucket hash.
    template <class HashFn>
    inline QueryTableEntry_1010960* Find(const std::uint64_t& a_key, HashFn a_hashFn) const
    {
        std::uint32_t hash;
        a_hashFn(&hash, a_key);
        if (entries20 != nullptr) {
            const std::size_t        idx = hash & (capacity04 - 1u);
            QueryTableEntry_1010960* entry = &entries20[idx];
            if (entry->next10 != nullptr) {
                do {
                    if (entry->key00 == a_key) {
                        return entry;
                    }
                    entry = entry->next10;
                } while (entry != sentinel10);
            }
        }
        return nullptr;
    }

    // Inserts or updates the value for a_key using a no-op previous-value functor.
    inline void SetAt(const std::uint64_t& a_key, QueryObj_1010960* a_value)
    {
        NoOpFunctor_1010960 noOp;
        SetAt_10138a0(a_key, a_value, noOp);
    }

    std::uint32_t            unk00;       // 00
    std::uint32_t            capacity04;  // 04
    std::uint64_t            unk08;       // 08
    QueryTableEntry_1010960* sentinel10;  // 10
    std::uint64_t            unk18;       // 18
    QueryTableEntry_1010960* entries20;   // 20
    std::uint64_t            unk28[5];    // 28
};
static_assert(sizeof(QueryTable_1010960) == 0x50, "QueryTable_1010960 size");

extern std::uint32_t      g_tableIndex_3331a84;
extern QueryTable_1010960 g_tables_33347a8[];

void Function1010960(void* a_self, const std::uint64_t& a_key, std::uint64_t a_arg3);  // compared: 0x1010960
