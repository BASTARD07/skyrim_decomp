// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged Owner3e12b0.cpp.
// SPDX-License-Identifier: CC0-1.0
// SceneActionResultsCallBack, ScenePhaseResultsCallBack: EXE_RTTI STANDIN; in the image each sits in an unnamed namespace
// Base3e12b0, Packed3e12b0: from Owner3e12b0.h, labelled there
// Load, unk14, read, packed, a_storage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner3e12b0.h"

// Keeps what a script asked for until an action of a scene ends.
class SceneActionResultsCallBack : public Base3e12b0
{
public:
    bool Load(BSStorage& a_storage);

    std::uint32_t unk14;  // 14
};
static_assert(offsetof(SceneActionResultsCallBack, unk14) == 0x14, "SceneActionResultsCallBack::unk14 offset");

// Keeps what a script asked for until a phase of a scene ends.
class ScenePhaseResultsCallBack : public Base3e12b0
{
public:
    bool Load(BSStorage& a_storage);

    std::uint32_t unk14;  // 14
};
static_assert(offsetof(ScenePhaseResultsCallBack, unk14) == 0x14, "ScenePhaseResultsCallBack::unk14 offset");
