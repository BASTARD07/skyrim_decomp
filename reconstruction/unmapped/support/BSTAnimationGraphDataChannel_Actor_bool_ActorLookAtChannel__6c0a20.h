// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing; nothing adapted from an upstream body.
// SPDX-License-Identifier: CC0-1.0
// BSTAnimationGraphDataChannel_Actor_bool_ActorLookAtChannel_: GUESS(low)
// BSTAnimationGraphDataChannel_Actor_bool_ActorLookAtChannel_::PollChannelUpdateImpl: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

// ChannelPollResult: GUESS(low); the out record the poll fills and the apply step reads.
struct ChannelPollResult
{
    std::uint64_t unknown00;  // 00
};

// ChannelSubobject: GUESS(low); the sub-object at +0x20, its first qword is the key passed to Update.
class ChannelSubobject
{
public:
    bool Update(std::uint8_t* a_owner, bool a_flag, std::uint64_t a_key, ChannelPollResult* a_out);  // external

    std::uint64_t key;  // 00
    std::uint8_t unknown08[0x8];  // 08
};

class BSTAnimationGraphDataChannel_Actor_bool_ActorLookAtChannel_
{
public:
    void PollChannelUpdateImpl(bool a_flag);  // compared: 0x6c0a20
    void Apply(ChannelPollResult* a_result);  // external

    std::uint8_t unknown00[0x10];  // 00
    std::uint8_t unknown10[0x10];  // 10
    ChannelSubobject sub20;  // 20
};
