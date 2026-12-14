// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ActorState, ActorState::Function11d6ac0, ActorState::Unknown08, Unknown08Arg, Unk120f610, Unk120f610::Function120f610, FloatScale120f610: GUESS(low)
// Unknown08Arg::values, Unknown08Arg::unk28, FloatScale120f610::factor: GUESS(low); names not taken from a source
#pragma once

#include <cstdint>
#include <cstddef>

// The out block the movement-state query fills: ten floats and a trailing word.
struct Unknown08Arg
{
    Unknown08Arg()
    {
        float* p = values;
        std::uint64_t count = 5;
        do
        {
            *p++ = 0.0f;
            *p++ = 0.0f;
        } while (--count);
    }
    float values[10];       // 00
    std::uint32_t unk28;    // 28
};
static_assert(sizeof(Unknown08Arg) == 0x2C, "Unknown08Arg size");

struct FloatScale120f610
{
    std::uint8_t unknown00[0x28];
    float factor;           // 28
};
static_assert(sizeof(FloatScale120f610) == 0x2C, "FloatScale120f610 size");

class Unk120f610
{
public:
    static float Function120f610(float value, const FloatScale120f610* scale);
};

class ActorState
{
public:
    virtual ~ActorState();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual float DoGetMovementSpeed();
    virtual float DoGetRotationSpeed();
    virtual void Unk_07();
    virtual bool Unknown08(Unknown08Arg* arg);   // slot 8, vtable +0x40

    // Fills the query block and forwards the value to the combine routine, or returns zero.
    float Function11d6ac0(float a_val);          // compared: 0x11d6ac0
};
static_assert(sizeof(ActorState) == 0x8, "ActorState size");
