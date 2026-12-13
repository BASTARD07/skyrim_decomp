// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj241170, Obj241170::Function241170, a_arg1, Obj241170::unk00, Obj241170::unk08, Obj241170::unk10, Obj241170::unk18, DataA241170, DataA241170::unk00, DataA241170::unk08, DataA241170::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA241170
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Obj241170
{
public:
    bool Function241170(DataA241170* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
