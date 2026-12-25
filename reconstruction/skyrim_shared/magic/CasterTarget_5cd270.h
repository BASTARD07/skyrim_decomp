// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CasterTarget_5cd270::SetDesiredTarget, bits, refCount, desiredTarget, GetHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// CasterTarget_5cd270, TargetReference_5cd270, ReferenceHandle_5cd270, FindHandle_5cd270, kNullHandle_5cd270, Unknown00, unknown00, unknown08, unknown10, unknown18, unknown20, a_target, a_source, a_object, found: GUESS(low); the object that a caster aims at
#pragma once

#include <cstdint>

struct TargetReference_5cd270;

extern const std::uint32_t kNullHandle_5cd270;  // data: 0x219e55c

// A handle of an object; it starts as the handle of nothing.
struct ReferenceHandle_5cd270 {
    // The handle of nothing.
    ReferenceHandle_5cd270() : bits(kNullHandle_5cd270) {}
    // A copy of another handle.
    ReferenceHandle_5cd270(const ReferenceHandle_5cd270& a_source) : bits(a_source.bits) {}

    // Takes over another handle.
    ReferenceHandle_5cd270& operator=(const ReferenceHandle_5cd270& a_source)
    {
        bits = a_source.bits;
        return *this;
    }

    std::uint32_t bits;  // 00
};

ReferenceHandle_5cd270 FindHandle_5cd270(TargetReference_5cd270* a_object);  // callee at 0x17e640

// Partial view of an object: how often it is held.
struct TargetReference_5cd270 {
    // Returns the handle of the object; an object that nobody holds has none.
    ReferenceHandle_5cd270 GetHandle()
    {
        if (!(refCount & 0x3FF)) {
            return ReferenceHandle_5cd270();
        }
        return FindHandle_5cd270(this);
    }

    std::uint64_t unknown00;  // 00
    std::uint64_t unknown08;  // 08
    std::uint64_t unknown10;  // 10
    std::uint64_t unknown18;  // 18
    std::uint64_t unknown20;  // 20
    std::uint32_t refCount;   // 28
};

// Partial view of a caster: what it aims at.
struct CasterTarget_5cd270 {
    virtual void Unknown00();  // 00

    void SetDesiredTarget(TargetReference_5cd270* a_target);  // compared: 0x5cd270

    std::uint64_t unknown08;               // 08
    std::uint64_t unknown10;               // 10
    std::uint64_t unknown18;               // 18
    ReferenceHandle_5cd270 desiredTarget;  // 20
};
