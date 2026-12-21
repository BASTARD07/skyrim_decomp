// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione6c2e0, RefTargete6c2e0, Payloade6c2e0, BasePrimarye6c2e0, BaseSecondarye6c2e0, Derivede6c2e0, AddRefTargete6c2e0, Slot00, SecSlot00, refCount, f0, f4, f8, fC, target, payload, a_target, a_payload: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// volatile: refCount is incremented non-atomically via load-inc-store when retaining a target
struct RefTargete6c2e0
{
    std::uint8_t unk00[0x08];  // 00
    // volatile: incremented via explicit load-add-store sequence
    volatile std::uint32_t refCount;    // 08
};
static_assert(offsetof(RefTargete6c2e0, refCount) == 0x08, "RefTargete6c2e0::refCount offset");

inline void AddRefTargete6c2e0(RefTargete6c2e0* a_target);

inline void AddRefTargete6c2e0(RefTargete6c2e0* a_target)
{
    if (a_target != nullptr) {
        ++a_target->refCount;
    }
}

struct Payloade6c2e0
{
    std::uint32_t f0;  // 00
    std::uint32_t f4;  // 04
    std::uint32_t f8;  // 08
    std::uint32_t fC;  // 0C
};
static_assert(sizeof(Payloade6c2e0) == 0x10, "Payloade6c2e0 size");

class RootBasee6c2e0
{
public:
    virtual void Slot00();  // 00
};

class BasePrimarye6c2e0 : public RootBasee6c2e0
{
public:
    BasePrimarye6c2e0() : refCount(1) {}

    // volatile: refCount is initialized in the base constructor
    volatile std::uint32_t refCount;    // 08
    std::uint32_t unk0C;                // 0C
};
static_assert(offsetof(BasePrimarye6c2e0, refCount) == 0x08, "BasePrimarye6c2e0::refCount offset");
static_assert(sizeof(BasePrimarye6c2e0) == 0x10, "BasePrimarye6c2e0 size");

class BaseSecondarye6c2e0
{
public:
    virtual void SecSlot00();  // 00
};
static_assert(sizeof(BaseSecondarye6c2e0) == 0x08, "BaseSecondarye6c2e0 size");

class Derivede6c2e0 : public BasePrimarye6c2e0, public BaseSecondarye6c2e0
{
public:
    Derivede6c2e0(RefTargete6c2e0* a_target, const Payloade6c2e0& a_payload);  // compared: 0xe6c2e0

    RefTargete6c2e0* target;  // 18
    Payloade6c2e0 payload;    // 20
};
static_assert(offsetof(Derivede6c2e0, target) == 0x18, "Derivede6c2e0::target offset");
static_assert(offsetof(Derivede6c2e0, payload) == 0x20, "Derivede6c2e0::payload offset");
static_assert(sizeof(Derivede6c2e0) == 0x30, "Derivede6c2e0 size");
