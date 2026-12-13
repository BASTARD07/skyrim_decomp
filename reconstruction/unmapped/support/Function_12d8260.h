// Source exposure: mixed (community headers; compared functions from the pinned image). The matched exemplar reports community header exposure. This unit uses no community declarations or names.
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x12f1120 (unmapped/support/Function_12f1120): source copied, names replaced by placeholders. Based on matched 0x12d7d60 (unmapped/support/Function_12d7d60). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_12d8260, Inner, Factory, VFunc00, VFunc08, VFunc10, VFunc18, Function12d8260, inner, unk4B8: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Function_12d8260
{
public:
    struct Inner
    {
        std::uint8_t unk00[0x4B8];
        void* unk4B8;
    };
    static_assert(offsetof(Inner, unk4B8) == 0x4B8, "unk4B8 offset");

    struct Factory
    {
        virtual void VFunc00();
        virtual void VFunc08();
        virtual void VFunc10();
        virtual void VFunc18(Function_12d8260* a_target);
    };

    Function_12d8260* Function12d8260(void* a_value, Factory* a_factory);  // compared: 0x12d8260

    Inner* inner;  // 00
};
