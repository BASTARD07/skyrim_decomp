// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1496bb0, TypeInfo_1496bb0, GetEmptyString_1496bb0, FixedString_1496bb0, FuncDesc_1496bb0: GUESS(low)
#pragma once

#include <cstdint>

struct TypeInfo_1496bb0
{
    TypeInfo_1496bb0() : raw(0) {}

    // Initializes the raw field and explicitly sets the low type word.
    inline explicit TypeInfo_1496bb0(std::uint32_t a_type)
        : raw(0)
    {
        type = a_type;
    }

    // Compares two type descriptors for equality.
    inline bool operator==(const TypeInfo_1496bb0& a_rhs) const
    {
        return a_rhs.raw == raw;
    }

    union
    {
        std::uint64_t raw;
        std::uint32_t type;
    };  // 00
};
static_assert(sizeof(TypeInfo_1496bb0) == 0x08, "TypeInfo_1496bb0 size");

const char* GetEmptyString_1496bb0();  // callee at 0x17eed0

struct FixedString_1496bb0
{
    explicit FixedString_1496bb0(const char* a_str);  // callee at 0xeb1040

    // noexcept: the target has only one unwind state ending before the destructor release call and no terminate state.
    void Release() noexcept;  // callee at 0xeb1100

    // Releases the interned string reference.
    inline ~FixedString_1496bb0()
    {
        Release();
    }

    const char* data;  // 00
};
static_assert(sizeof(FixedString_1496bb0) == 0x08, "FixedString_1496bb0 size");

struct FuncDesc_1496bb0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual TypeInfo_1496bb0 GetReturnType() const;                                                        // 20
    virtual std::uint32_t GetParamCount() const;                                                           // 28
    virtual void GetParam(std::uint32_t a_idx, FixedString_1496bb0& a_name, TypeInfo_1496bb0& a_type) const; // 30
    virtual void Slot07();
    virtual void Slot08();
    virtual bool IsStatic() const;                                                                         // 48
};

bool Function1496bb0(const FuncDesc_1496bb0* a_lhs, const FuncDesc_1496bb0* a_rhs);  // compared: 0x1496bb0
