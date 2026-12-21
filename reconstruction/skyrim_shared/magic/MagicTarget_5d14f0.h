// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from binary analysis.
// MagicTarget, Function5d14f0, ActiveEffect, EffectNode, EffectVisitor, ArchetypeVisitor, VisitEffects: GUESS(low)
#pragma once

#include <cstdint>

class ActiveEffect;

struct EffectNode
{
    ActiveEffect* item;
    EffectNode* next;
};

class EffectVisitor
{
public:
    virtual ~EffectVisitor() {}
    virtual std::uint32_t Accept(ActiveEffect* effect) = 0;
};

class ArchetypeVisitor : public EffectVisitor
{
public:
    explicit ArchetypeVisitor(std::uint32_t archetype)
        : targetArchetype(archetype), found(false)
    {
    }

    std::uint32_t Accept(ActiveEffect* effect) override;

    std::uint32_t targetArchetype;
    bool found;
};

inline void VisitEffects(EffectNode* node, EffectVisitor& visitor)
{
    std::uint32_t status = (node && node->item) ? 1U : 0U;
    while (node && status == 1U) {
        status = visitor.Accept(node->item);
        node = node->next;
    }
}

class MagicTarget
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual EffectNode* GetActiveEffectList() = 0;

    bool Function5d14f0(std::uint32_t archetype);
};
