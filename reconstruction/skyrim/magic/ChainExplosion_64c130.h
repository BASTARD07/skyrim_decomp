// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// ChainExplosion, ActorRef64c130, ChainFunctor64c130, ChainContainer64c130, ChainArrayBase64c130, CreateRefHandle64c130, kNullHandle: GUESS(low); stand-in shapes read from the listing offsets and pack references
#pragma once

#include <cstddef>
#include <cstdint>

struct ActorRef64c130
{
    std::uint8_t unk00[0x28];
    std::uint32_t flags28;
};

extern std::uint32_t kNullHandle;

void CreateRefHandle64c130(std::uint32_t& a_out, ActorRef64c130* a_actor);

struct ChainContainer64c130;

struct ChainFunctor64c130
{
    virtual ~ChainFunctor64c130() {}
    ChainFunctor64c130(ChainContainer64c130* a_container) : container(a_container) {}

    ChainContainer64c130* container;
};

struct ChainArrayBase64c130
{
    std::uint32_t Find64c130(ChainFunctor64c130& a_functor, std::uint32_t a_count, std::uint32_t a_arg);
};

struct ChainContainer64c130
{
    std::uint32_t* data;
    std::uint32_t count;
    std::uint32_t unk0C;
    ChainArrayBase64c130 sub10;
};

class ChainExplosion
{
public:
    void Function64c130(ActorRef64c130* a_actor);

    std::uint8_t unk00[0x160];
    ChainContainer64c130 container160;
    std::uint32_t field178;
};
static_assert(offsetof(ActorRef64c130, flags28) == 0x28, "flags28 offset");
static_assert(offsetof(ChainExplosion, container160) == 0x160, "container160 offset");
static_assert(offsetof(ChainExplosion, field178) == 0x178, "field178 offset");
