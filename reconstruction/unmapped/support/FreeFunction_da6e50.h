// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionda6e50, Env_da6e50, Value_da6e50, Interface_da6e50, Base20_da6e50, RectObject_da6e50, FnCall_da6e50, g_className_da6e50, IsNaN_da6e50, IsNonPositiveDims_da6e50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_className_da6e50[];

struct Env_da6e50
{
    std::uint8_t unk00[0xF0];
    std::uint8_t contextF0[0x10];
};
static_assert(offsetof(Env_da6e50, contextF0) == 0xF0, "Env_da6e50::contextF0 offset");

struct Value_da6e50
{
    Value_da6e50() : type00(0) {}
    ~Value_da6e50();

    double ToNumber(Env_da6e50* a_env) const;
    void DropRefs();

    void SetBool(bool a_value)
    {
        DropRefs();
        boolVal08 = a_value;
        type00 = 2;
    }

    std::uint8_t type00;
    std::uint8_t unk01[0x07];
    bool boolVal08;
    std::uint8_t unk09[0x17];
};
static_assert(sizeof(Value_da6e50) == 0x20, "Value_da6e50 size");
static_assert(offsetof(Value_da6e50, boolVal08) == 0x08, "Value_da6e50::boolVal08 offset");

struct Base20_da6e50
{
    std::uint8_t unk00[0x20];
};
static_assert(sizeof(Base20_da6e50) == 0x20, "Base20_da6e50 size");

struct Interface_da6e50
{
    std::uint64_t unk00;
};

struct RectObject_da6e50 : public Base20_da6e50, public Interface_da6e50
{
    void GetProperties(void* a_context, Value_da6e50* a_outProps);
};

struct FnCall_da6e50
{
    bool CheckThisPtr(std::uint32_t a_type) const;
    void ThisPtrError(const char* a_className, const char* a_source, std::int32_t a_line) const;

    std::uint64_t unk00;
    Value_da6e50* result08;
    Interface_da6e50* thisPtr10;
    std::uint8_t unk18[0x18];
    Env_da6e50* env30;
};
static_assert(offsetof(FnCall_da6e50, result08) == 0x08, "FnCall_da6e50::result08 offset");
static_assert(offsetof(FnCall_da6e50, thisPtr10) == 0x10, "FnCall_da6e50::thisPtr10 offset");
static_assert(offsetof(FnCall_da6e50, env30) == 0x30, "FnCall_da6e50::env30 offset");

inline bool IsNaN_da6e50(double a_val)
{
    union Bits
    {
        double d;
        std::uint64_t u;
    };
    Bits b;
    b.d = a_val;
    return (b.u & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL &&
           (b.u & 0x000FFFFFFFFFFFFFULL) != 0;
}

void Functionda6e50(const FnCall_da6e50* a_call);  // compared: 0xda6e50
