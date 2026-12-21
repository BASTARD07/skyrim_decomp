// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xb39410 (unmapped/support/Objb39410): source copied, names replaced by placeholders; declarations added where its code needs them.
// Obj111f770, Obj111f770::Function111f770, a_arg1, a_arg2, Obj111f770::unk00, DataA111f770, DataA111f770::unk00, DataA111f770::unk08, DataA111f770::unk1c, DataB111f770, DataB111f770::unk00, DataB111f770::unk08, DataB111f770::unk1c: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
#pragma once
#include <cstdint>

struct DataA111f770;

struct DataB111f770;

struct DataA111f770
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08[5];  // 08
    float unk1c;  // 1C
};

struct DataB111f770
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08[5];  // 08
    float unk1c;  // 1C
};

// The class that owns the function is not identified; this one has a placeholder name.
class Obj111f770
{
public:
    Obj111f770& Function111f770(DataA111f770* a_arg1, DataB111f770* a_arg2);

    std::uint8_t unk00;  // 00
};
