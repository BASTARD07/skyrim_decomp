// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from binary analysis.
// MagicItem, Function151c60, Traverse, Effect, EffectTraversalFunctor, EffectFindBaseFunctor, EffectFindTargetFunctor: GUESS(low)
#pragma once

#include <cstdint>

struct Effect;

class EffectTraversalFunctor
{
public:
    EffectTraversalFunctor()
        : rawIndex(0)
    {
    }

    virtual ~EffectTraversalFunctor() {}
    virtual std::uint32_t Accept(Effect* effect) = 0;

    union
    {
        std::uint64_t rawIndex;
        std::int32_t indexCount;
    };
};

class EffectFindBaseFunctor : public EffectTraversalFunctor
{
public:
    EffectFindBaseFunctor()
        : matchIndex(0)
    {
        indexCount = -1;
    }

    std::int32_t matchIndex;
};

class EffectFindTargetFunctor : public EffectFindBaseFunctor
{
public:
    explicit EffectFindTargetFunctor(const void* searchTarget)
        : target(searchTarget)
    {
    }

    std::uint32_t Accept(Effect* effect) override;

    const void* target;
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

    std::int32_t Function151c60(const void* searchTarget);

    std::uint8_t pad00[0x58];
    Effect** effects;
    std::uint32_t effectCapacity;
    std::uint32_t effectPad;
    std::uint32_t effectCount;
};
