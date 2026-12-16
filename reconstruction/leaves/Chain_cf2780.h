// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none. Stamped as a twin of matched 0x59af20 (leaves/MemberChain2Dtor): source copied, names replaced by placeholders.
// Base_10d6a0_18, Chain_cf2780, Mem_10d6a0: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include "BaseMemberDeletingDtor.h"

struct Mem_10d6a0 {
    ~Mem_10d6a0();
};

struct Base_10d6a0_18 {
    std::uint8_t unk00[0x18];
    ~Base_10d6a0_18();
};

struct Chain_cf2780 : Base_10d6a0_18 {
    Mem_10d6a0 m1;
    ~Chain_cf2780();
};
