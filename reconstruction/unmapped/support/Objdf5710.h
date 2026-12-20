// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xc642a0 (unmapped/support/Objc642a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objdf5710, Objdf5710::Functiondf5710, a_arg1, DataAdf5710, DataAdf5710::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once
#include <cstdint>

struct DataAdf5710
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objdf5710
{
public:
    DataAdf5710* Functiondf5710(DataAdf5710* a_arg1) const;
};
