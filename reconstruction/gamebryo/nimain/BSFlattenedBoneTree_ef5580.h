// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the owner class is a stand-in
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFlattenedBoneTree, BSFlattenedBoneTree::OwnerEf5580: GUESS(low) STANDIN
// MemberEf5580, MemberEf5580::unk00, member78, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The member at 0x78; its destructor is out of line.
class MemberEf5580
{
public:
    ~MemberEf5580();

    std::uint64_t unk00;  // 00
};

class BSFlattenedBoneTree
{
public:
    // Stand-in for the unnamed owner of the compared vector deleting
    // destructor: 0x80 bytes with the nontrivial member at 0x78.
    class OwnerEf5580
    {
    public:
        OwnerEf5580();
        virtual ~OwnerEf5580() = default;

        std::uint8_t unk00[0x70];  // 08
        MemberEf5580 member78;     // 78
    };
};
static_assert(sizeof(BSFlattenedBoneTree::OwnerEf5580) == 0x80, "OwnerEf5580 size");
static_assert(offsetof(BSFlattenedBoneTree::OwnerEf5580, member78) == 0x78, "member78 offset");
