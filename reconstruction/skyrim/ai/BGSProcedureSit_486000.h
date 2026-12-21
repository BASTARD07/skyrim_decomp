// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureSit: EXE_RTTI
// Function486000, Function45c380, ParamHolder486000, Target486000, Request486000, TargetBase486000, Slot486000, unk00, unk08, unk10, ptr, flag, character, process, a_state: GUESS(low)
// TargetBase2486000, State486000, BGSProcedureSit::params: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>

class Character486000
{
public:
    int Function6af250();

    char pad000[0xF8];
    void* process;  // F8
};

class TargetBase486000
{
public:
    virtual ~TargetBase486000();
};

class TargetBase2486000
{
public:
    virtual ~TargetBase2486000();
};

// The object the lookup returns a pointer into; the pointer given out is its second base.
class Target486000 :
    public TargetBase486000,
    public TargetBase2486000
{
};

struct Request486000
{
    Character486000* character;  // 00
    std::uint64_t unk08;         // 08
    std::uint64_t unk10;         // 10
};

struct Slot486000
{
    std::uint64_t unk00;       // 00
    Target486000* ptr;         // 08
    std::uint8_t  unk10[0x10]; // 10
    bool          flag;        // 20
};

struct State486000
{
    Request486000* unk00;  // 00
    Slot486000*    unk08;  // 08
};

struct ParamHolder486000
{
    TargetBase2486000* Function45c380(std::uint32_t a_mode, std::uint64_t a_request);
};

void DispatchCall486000(Slot486000* a_slot, State486000* a_state);
void DispatchTail486000(Slot486000* a_slot, State486000* a_state);

class BGSProcedureSit
{
public:
    // Looks up the target once, then dispatches on the character state value.
    void Function486000(State486000* a_state);

    std::uint64_t     unk00;    // 00
    ParamHolder486000 params;   // 08
};
