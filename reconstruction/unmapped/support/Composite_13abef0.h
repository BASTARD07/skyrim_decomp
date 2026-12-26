// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// bnet::UniquePtr: declared and labelled in the included header
// Composite_13abef0, CompositeFirstBase_13abef0, ChildSink_13abef0, PrimaryBase130a390, HasOwner, Slot00, unk08: GUESS(low)
#pragma once

#include "UniquePtr.h"

#include <cstddef>
#include <cstdint>

class PrimaryBase130a390;

class CompositeFirstBase_13abef0
{
public:
    virtual ~CompositeFirstBase_13abef0();

    std::uint64_t unk08[2];  // 08
};

// Takes in the children that arrive.
class ChildSink_13abef0
{
public:
    virtual void Slot00(bnet::UniquePtr<PrimaryBase130a390> a_child);  // 00; callee at 0x1382d60
};

class Composite_13abef0 : public CompositeFirstBase_13abef0, public ChildSink_13abef0
{
public:
    void Slot00(bnet::UniquePtr<PrimaryBase130a390> a_child) override;  // compared: 0x13abef0

    bool HasOwner();  // callee at 0x13aa5e0
};
