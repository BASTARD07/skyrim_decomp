// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor, Function6a6f20, GetActorMover: GUESS(low)
// ThreadTagScope6a6f20, threadTag6a61f0_tls768: GUESS(low); the per-thread tag lives at TLS offset 0x768, as in matched Actor_6a61f0
// Local6a6f20, pointer, unk00..unk18: GUESS(low) STANDIN; the owner class is unknown
// Function4d75a0, Obj4d75a0, g_global31DF208: GUESS(low)
// ActorMover, Function792160: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t threadTag6a61f0_tls768;

// Switches the per-thread tag for the length of a scope and restores it on exit.
class ThreadTagScope6a6f20
{
public:
    explicit ThreadTagScope6a6f20(std::uint32_t a_tag) : previous(threadTag6a61f0_tls768)
    {
        threadTag6a61f0_tls768 = a_tag;
    }
    ~ThreadTagScope6a6f20()
    {
        threadTag6a61f0_tls768 = previous;
    }

private:
    std::uint32_t previous;
};

class Local6a6f20;

class Obj4d75a0
{
public:
    Local6a6f20 Function4d75a0(std::uint64_t a2, std::uint64_t a3, std::uint64_t a4);
};

extern Obj4d75a0* g_global31DF208;

class Local6a6f20
{
public:
    ~Local6a6f20();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    void*         pointer;  // 20
};
static_assert(offsetof(Local6a6f20, pointer) == 0x20, "local pointer offset");

class ActorMover
{
public:
    bool Function792160(Local6a6f20* a_local, std::uint64_t a5);
};

class Actor
{
public:
    bool Function6a6f20(std::uint64_t a2, std::uint64_t a3, std::uint64_t a4, std::uint64_t a5);
    ActorMover* GetActorMover();
};
