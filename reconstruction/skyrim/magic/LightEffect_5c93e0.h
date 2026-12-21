// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// LightEffect, LightEffect::Function5c93e0, EffectTarget, SceneNode, LightTargetOwner, LightTargetVisitorBase, LightTargetVisitor, unk00, target, unk58, lightNode: GUESS(low)
#pragma once

#include <cstdint>

class EffectTarget
{
public:
    void* GetActor();
};

class SceneNode
{
public:
    virtual void VFunc00() = 0;
    virtual void VFunc01() = 0;
    virtual void VFunc02() = 0;
    virtual void VFunc03() = 0;
    virtual void VFunc04() = 0;
    virtual void VFunc05() = 0;
    virtual void VFunc06() = 0;
    virtual void VFunc07() = 0;
    virtual void VFunc08() = 0;
    virtual void VFunc09() = 0;
    virtual void VFunc0A() = 0;
    virtual void VFunc0B() = 0;
    virtual void VFunc0C() = 0;
    virtual void VFunc0D() = 0;
    virtual void VFunc0E() = 0;
    virtual void VFunc0F() = 0;
    virtual void VFunc10() = 0;
    virtual void VFunc11() = 0;
    virtual void VFunc12() = 0;
    virtual void VFunc13() = 0;
    virtual void VFunc14() = 0;
    virtual void VFunc15() = 0;
    virtual void VFunc16() = 0;
    virtual void VFunc17() = 0;
    virtual void VFunc18() = 0;
    virtual void VFunc19() = 0;
    virtual void VFunc1A() = 0;
    virtual void VFunc1B() = 0;
    virtual void VFunc1C() = 0;
    virtual void VFunc1D() = 0;
    virtual void VFunc1E() = 0;
    virtual void VFunc1F() = 0;
    virtual void VFunc20() = 0;
    virtual void VFunc21() = 0;
    virtual void VFunc22() = 0;
    virtual void VFunc23() = 0;
    virtual void VFunc24() = 0;
    virtual void VFunc25() = 0;
    virtual void VFunc26() = 0;
    virtual void VFunc27() = 0;
    virtual void VFunc28() = 0;
    virtual void VFunc29() = 0;
    virtual void VFunc2A() = 0;
    virtual void VFunc2B() = 0;
    virtual void VFunc2C() = 0;
    virtual void VFunc2D() = 0;
    virtual void VFunc2E() = 0;
    virtual void VFunc2F() = 0;
    virtual void VFunc30() = 0;
    virtual void VFunc31() = 0;
    virtual void VFunc32() = 0;
    virtual void VFunc33() = 0;
    virtual void VFunc34() = 0;
    virtual void AttachLight(void* lightNode, bool firstAvail) = 0;
};

class LightTargetOwner
{
public:
    virtual void VFunc00() = 0;
    virtual void VFunc01() = 0;
    virtual void VFunc02() = 0;
    virtual SceneNode* GetSceneNode() = 0;
};

class LightTargetVisitorBase
{
public:
    // Destroys the base light target visitor.
    virtual ~LightTargetVisitorBase() {}
};

class LightTargetVisitor : public LightTargetVisitorBase
{
public:
    // Initializes the visitor with the requested filter context.
    explicit LightTargetVisitor(void* filterContext)
        : context(filterContext)
        , found(nullptr)
        , valid(true)
    {}

    // Destroys the derived light target visitor.
    ~LightTargetVisitor() override {}

    void* context;
    LightTargetOwner* found;
    bool valid;
};

class LightEffect
{
public:
    void VisitTargets(LightTargetVisitorBase* visitor);
    void Function5c93e0(void* unusedParam, void* filterContext);

    std::uint8_t unk00[0x50];
    EffectTarget* target;
    std::uint8_t unk58[0x38];
    void* lightNode;
};
