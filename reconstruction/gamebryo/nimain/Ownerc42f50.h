// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xfffef0 (gamebryo/nimain/BSBoneLODExtraData_fffef0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Functionc42f50, Ownerc42f50: GUESS(low) STANDIN
// Entry, Member, entries, unk00, member08, unk10, unk18, Release: GUESS(low) STANDIN
// a_count, a_index: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>

class Ownerc42f50 {
public:
    struct Member {
        std::uint64_t unk00;

        void Release();
    };
    static_assert(sizeof(Member) == 0x8, "Member size");

    struct Entry {
        std::uint64_t unk00;
        Member member08;
        std::uint64_t unk10;
        std::uint64_t unk18;
    };
    static_assert(offsetof(Entry, member08) == 0x8, "Entry::member08 offset");
    static_assert(sizeof(Entry) == 0x20, "Entry size");

    Entry* entries;

    void Functionc42f50(std::uint32_t a_index, std::uint32_t a_count);
};
static_assert(offsetof(Ownerc42f50, entries) == 0x0, "Ownerc42f50::entries offset");
