// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ExceptionData_13906e0, BaseException_13906e0, DerivedException_13906e0, __std_exception_copy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ExceptionData_13906e0
{
    const char* what;  // 00
    bool doFree;       // 08
};
static_assert(sizeof(ExceptionData_13906e0) == 0x10, "ExceptionData_13906e0 size");

extern "C" void __cdecl __std_exception_copy(const ExceptionData_13906e0* a_from, ExceptionData_13906e0* a_to);

struct BaseException_13906e0
{
    BaseException_13906e0(const BaseException_13906e0& a_other)
        : data{}
    {
        __std_exception_copy(&a_other.data, &data);
    }

    virtual ~BaseException_13906e0();

    ExceptionData_13906e0 data;  // 08
};
static_assert(offsetof(BaseException_13906e0, data) == 0x08, "BaseException_13906e0::data offset");

struct DerivedException_13906e0 : public BaseException_13906e0
{
    DerivedException_13906e0(const DerivedException_13906e0& a_other);  // compared: 0x13906e0
};
