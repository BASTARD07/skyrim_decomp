// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ScriptFilter_de03d0, FilterObject_de03d0, GASEnvironment_de03d0, ScriptObject_de03d0, ScriptInterface_de03d0, Slot00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GASEnvironment_de03d0;

// The two bases of every script object.
class ScriptObject_de03d0
{
public:
    virtual void Slot00();
    virtual ~ScriptObject_de03d0();

    std::uint64_t unk08[3];  // 08
};
class ScriptInterface_de03d0
{
public:
    virtual ~ScriptInterface_de03d0();
};

class FilterObject_de03d0 : public ScriptObject_de03d0, public ScriptInterface_de03d0
{
public:
    FilterObject_de03d0(GASEnvironment_de03d0* a_environment, std::int32_t a_first, std::int32_t a_second);  // callee at 0xddd540
    ~FilterObject_de03d0() override;
};

// A script object with two settings that its base takes.
class ScriptFilter_de03d0 : public FilterObject_de03d0
{
public:
    explicit ScriptFilter_de03d0(GASEnvironment_de03d0* a_environment);  // compared: 0xde03d0
    ~ScriptFilter_de03d0() override;
};
