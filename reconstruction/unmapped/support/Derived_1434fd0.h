// Source exposure: mixed (this project's unit for 0x1434a00; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Arg_1434fd0, Sub21FB8_1434fd0, Base_1434fd0, Derived_1434fd0: GUESS(low) STANDIN
// unk00, name, flags, arg2, kind, unk08, sub21FB8, shared_ptr, arg, a_accountId, g_str1_1434fd0, g_str2_1434fd0, GetA_1434fd0, InitFromA_1434fd0, self, val, LockSub_1434fd0, sub, GetCode_1434fd0, FormatCode_1434fd0, code, Append_1434fd0, key, value, UnlockSub_1434fd0, get: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Arg_1434fd0
{
    std::uint8_t unk00[0x08];
};

struct Sub21FB8_1434fd0
{
    std::uint8_t unk00[0x08];
};

struct Base_1434fd0
{
    Base_1434fd0(const char* name, std::uint32_t flags, void* arg2, std::uint32_t kind);
    virtual ~Base_1434fd0();

    std::uint8_t unk08[0x21FB0];
    Sub21FB8_1434fd0 sub21FB8;
};

struct Derived_1434fd0 : public Base_1434fd0
{
    Derived_1434fd0(std::shared_ptr<Arg_1434fd0> arg, const char* a_accountId, void* arg2);
    ~Derived_1434fd0() override;
};

extern const char g_str1_1434fd0[];

extern const char g_str2_1434fd0[];

void* GetA_1434fd0(Arg_1434fd0* arg);

void InitFromA_1434fd0(Derived_1434fd0* self, void* val);

void LockSub_1434fd0(Sub21FB8_1434fd0* sub);

std::uint32_t GetCode_1434fd0(Arg_1434fd0* arg);

const char* FormatCode_1434fd0(std::uint32_t code);

void Append_1434fd0(Sub21FB8_1434fd0* sub, const char* key, const char* value);

void UnlockSub_1434fd0(Sub21FB8_1434fd0* sub);
