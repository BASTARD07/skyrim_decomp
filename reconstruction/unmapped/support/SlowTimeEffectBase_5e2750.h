// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SlowTimeEffect::Func19_140562E80: CRASHLOGGER_PDB(59818@2026.10.24)
// VATS::SetMagicTimeSlowdown: CRASHLOGGER_PDB(59818@2026.10.24)
// SlowTimeEffectBase, SlowTimeEffect, ScriptEffect, VATS, g_vats5e2750, unk08, unkA0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class VATS
{
public:
    void SetMagicTimeSlowdown(float a_worldTimeMult, float a_playerTimeMult);  // external: 0x808210
};

extern VATS* g_vats5e2750;

class ScriptEffect
{
public:
    virtual ~ScriptEffect();  // external: 0x5dd320

    std::uint8_t unk08[0x98];  // 08
};
static_assert(sizeof(ScriptEffect) == 0xA0, "ScriptEffect size");

template <typename T>
class SlowTimeEffectBase : public ScriptEffect
{
public:
    // Resets the magic time slowdown multiplier before running the base destructor.
    ~SlowTimeEffectBase() override
    {
        g_vats5e2750->SetMagicTimeSlowdown(0.0f, 1.0f);
    }

    std::uint8_t unkA0[0x10];  // A0
};

using SlowTimeEffect = SlowTimeEffectBase<void>;
static_assert(sizeof(SlowTimeEffect) == 0xB0, "SlowTimeEffect size");
