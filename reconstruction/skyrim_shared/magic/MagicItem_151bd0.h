// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from binary analysis.
// MagicItem, Function151bd0, Traverse, Effect, EffectTraversalFunctor, EffectSummaryFunctor: GUESS(low)
#pragma once

#include <cstdint>

struct Effect;

class EffectTraversalFunctor
{
public:
    EffectTraversalFunctor()
        : result(0U), reserved(0U)
    {
    }

    virtual ~EffectTraversalFunctor() {}
    virtual std::uint32_t Accept(Effect* effect) = 0;

    std::uint32_t result;
    std::uint32_t reserved;
};

class EffectSummaryFunctor : public EffectTraversalFunctor
{
public:
    EffectSummaryFunctor() = default;

    std::uint32_t Accept(Effect* effect) override;
};

class MagicItem
{
public:
    void Traverse(EffectTraversalFunctor& visitor)
    {
        std::uint32_t count = effectCount;
        if (count == 0U) {
            return;
        }
        Effect** it = effects;
        Effect** end = it + count;
        for (; it != end; ++it) {
            if (visitor.Accept(*it) != 1U) {
                break;
            }
        }
    }

    std::uint32_t Function151bd0();

    std::uint8_t pad00[0x58];
    Effect** effects;
    std::uint32_t effectCapacity;
    std::uint32_t effectPad;
    std::uint32_t effectCount;
};
