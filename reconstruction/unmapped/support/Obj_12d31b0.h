// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1284260 (unmapped/support/Obj1284260) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj_12d31b0, Obj_14222c0, Payload_12d31b0, Payload_14222c0, Target_12d31b0, Target_14222c0, Invoke, target, unk00, a_value, a_other: GUESS(low) STANDIN; original owner is unknown
// Adapted bodies: the compared bodies are adapted from the merged twin 0x1284260 (unmapped/support/Obj1284260).
#pragma once

#include <cstdint>
#include <utility>

// A value that is handed on by moving it; only its size is known.
class Payload_12d31b0
{
public:
    Payload_12d31b0(Payload_12d31b0&& a_other);  // declared only; a callee
    ~Payload_12d31b0();                        // declared only

    std::uint64_t unk00[0x18c];  // 00
};
static_assert(sizeof(Payload_12d31b0) == 0xc60, "Payload_12d31b0 size");

// The stored callable; it takes its argument by value.
class Target_12d31b0
{
public:
    void operator()(Payload_12d31b0 a_value) const;  // declared only; a callee
};

// Holds a callable after its virtual table and calls it with a moved argument.
class Obj_12d31b0
{
public:
    virtual void Invoke(Payload_12d31b0&& a_value);  // compared: 0x12d31b0

    Target_12d31b0 target;  // 08
};

// A value that is handed on by moving it; only its size is known.
class Payload_14222c0
{
public:
    Payload_14222c0(Payload_14222c0&& a_other);  // declared only; a callee
    ~Payload_14222c0();                        // declared only

    std::uint64_t unk00[0x146];  // 00
};
static_assert(sizeof(Payload_14222c0) == 0xa30, "Payload_14222c0 size");

// The stored callable; it takes its argument by value.
class Target_14222c0
{
public:
    void operator()(Payload_14222c0 a_value) const;  // declared only; a callee
};

// Holds a callable after its virtual table and calls it with a moved argument.
class Obj_14222c0
{
public:
    virtual void Invoke(Payload_14222c0&& a_value);  // compared: 0x14222c0

    Target_14222c0 target;  // 08
};
