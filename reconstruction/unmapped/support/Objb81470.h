// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb81470, Objb81470::Functionb81470, a_arg1, a_arg2, Objb81470::unk00, Objb81470::unk08, Objb81470::unk10, DataAb81470, DataAb81470::unk00, DataBb81470, DataBb81470::unk00, DataBb81470::unk08, DataBb81470::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb81470
{
    std::uint8_t unk00;  // 00
};

struct DataBb81470
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objb81470
{
public:
    DataAb81470* Functionb81470(DataAb81470* a_arg1, DataBb81470* a_arg2) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
