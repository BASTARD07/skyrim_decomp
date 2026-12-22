// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// ActorMagicCaster: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMagicBase00, ActorMagicBase48, ActorMagicBase60, ActorMagicSub68Base, ActorMagicSub68, actorB8, sourceF4, field08, field10, field18, sub68, field88, field90, field98, fieldA0, fieldA8, fieldB0, fieldC0, fieldC8, fieldD0, fieldD8, fieldE0, fieldE8, fieldF0, fieldF8, unk08, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorMagicBase00
{
public:
    ActorMagicBase00();          // external: 0x5c9f50
    virtual ~ActorMagicBase00();  // external: 0x5ca050

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(ActorMagicBase00) == 0x48, "ActorMagicBase00 size");

class ActorMagicBase48
{
public:
    ActorMagicBase48();  // external: 0x556200
    virtual void OnEvent();

    std::uint8_t unk50[0x10];  // 08
};
static_assert(sizeof(ActorMagicBase48) == 0x18, "ActorMagicBase48 size");

class ActorMagicBase60
{
public:
    virtual void OnGraphEvent();
};
static_assert(sizeof(ActorMagicBase60) == 0x08, "ActorMagicBase60 size");

class ActorMagicSub68Base
{
public:
    ActorMagicSub68Base() : field08(0u), field10(0u), field18(0u) {}
    virtual void HandleSub();

    std::uint64_t field08;  // 08
    std::uint64_t field10;  // 10
    std::uint32_t field18;  // 18
};
static_assert(sizeof(ActorMagicSub68Base) == 0x20, "ActorMagicSub68Base size");

class ActorMagicSub68 : public ActorMagicSub68Base
{
public:
    ActorMagicSub68() : ActorMagicSub68Base() {}
    void HandleSub() override;
};
static_assert(sizeof(ActorMagicSub68) == 0x20, "ActorMagicSub68 size");

// Actor-bound magic caster that initializes its base classes, embedded handler subobject, and casting slots.
class ActorMagicCaster :
    public ActorMagicBase00,
    public ActorMagicBase48,
    public ActorMagicBase60
{
public:
    ActorMagicCaster(void* a_actor, std::uint32_t a_source);  // compared: 0x5bf120
    ~ActorMagicCaster() override;

    ActorMagicSub68 sub68;    // 68
    std::uint64_t   field88;  // 88
    std::uint64_t   field90;  // 90
    std::uint64_t   field98;  // 98
    std::uint32_t   fieldA0;  // A0
    std::uint64_t   fieldA8;  // A8
    std::uint64_t   fieldB0;  // B0
    void*           actorB8;  // B8
    std::uint64_t   fieldC0;  // C0
    std::uint64_t   fieldC8;  // C8
    std::uint64_t   fieldD0;  // D0
    std::uint64_t   fieldD8;  // D8
    std::uint64_t   fieldE0;  // E0
    std::uint64_t   fieldE8;  // E8
    std::uint32_t   fieldF0;  // F0
    std::uint32_t   sourceF4; // F4
    std::uint32_t   fieldF8;  // F8
};
static_assert(offsetof(ActorMagicCaster, sub68) == 0x68, "ActorMagicCaster::sub68 offset");
static_assert(offsetof(ActorMagicCaster, actorB8) == 0xB8, "ActorMagicCaster::actorB8 offset");
static_assert(offsetof(ActorMagicCaster, sourceF4) == 0xF4, "ActorMagicCaster::sourceF4 offset");
static_assert(offsetof(ActorMagicCaster, fieldF8) == 0xF8, "ActorMagicCaster::fieldF8 offset");
static_assert(sizeof(ActorMagicCaster) == 0x100, "ActorMagicCaster size");
