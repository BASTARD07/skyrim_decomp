// Source exposure: mixed (merged units of this project: the included headers and bsscript/NativeFunctionBase_14aa340.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// BSScript::IFunction, BSFixedString: from the included headers, labelled there
// BSScript::NF_util::NativeFunctionBase: EXE_RTTI
// Part14dd0d0, unk*: GUESS(low)
// the class and its members are those of the merged bsscript/NativeFunctionBase_14aa340.h, which declares the destructor; here the compiler writes it
// the constructor stands for the uses that make the compiler emit the destructor; it was not compared
#pragma once

#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bsscript/IFunction.h"

// A member destroyed out of line; only its first word is declared.
class Part14dd0d0
{
public:
    Part14dd0d0();
    ~Part14dd0d0();  // callee at 0x14dd0d0

    std::uint64_t unk00;  // 00
};

namespace BSScript
{
    namespace NF_util
    {
        // The base of the native functions that scripts can call. Its destructor is the one that the compiler writes: 0x14e36c0.
        class NativeFunctionBase : public IFunction
        {
        public:
            NativeFunctionBase();

            BSFixedString unk10;        // 10
            BSFixedString unk18;        // 18
            BSFixedString unk20;        // 20
            std::uint8_t  unk28[0x8];   // 28
            Part14dd0d0   unk30;        // 30
            std::uint8_t  unk38[0x10];  // 38
            BSFixedString unk48;        // 48
        };
        static_assert(sizeof(NativeFunctionBase) == 0x50, "NativeFunctionBase size");
    }
}
