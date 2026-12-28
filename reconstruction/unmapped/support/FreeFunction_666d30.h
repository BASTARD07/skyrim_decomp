// Source exposure: mixed (the pinned image listing; names from the included ScopedEffectFactory.h and ScopedCtx_147420.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor_666d30, SmartTarget_666d30, SmartPtr_666d30, ActiveEffect_666d30, DerivedEffect_666d30, Function666d30: GUESS(low)
// ScopedEffectFactoryMem, ScopedCtx_147420: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../leaves/ScopedEffectFactory.h"

class Actor_666d30;

struct SmartTarget_666d30 : ScopedEffectFactoryMem::HeapBase {
    explicit SmartTarget_666d30(Actor_666d30* a_caster);
    void Release_441f30();

    std::uint8_t unk00[0x14];
    long refCount14;
};
static_assert(offsetof(SmartTarget_666d30, refCount14) == 0x14, "SmartTarget_666d30::refCount14 offset");
static_assert(sizeof(SmartTarget_666d30) == 0x18, "SmartTarget_666d30 size");

class Actor_666d30 {
public:
    virtual ~Actor_666d30();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Slot0C() = 0;
    virtual void Slot0D() = 0;
    virtual void Slot0E() = 0;
    virtual void Slot0F() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1A() = 0;
    virtual void Slot1B() = 0;
    virtual void Slot1C() = 0;
    virtual void Slot1D() = 0;
    virtual void Slot1E() = 0;
    virtual void Slot1F() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot2A() = 0;
    virtual void Slot2B() = 0;
    virtual void Slot2C() = 0;
    virtual void Slot2D() = 0;
    virtual void Slot2E() = 0;
    virtual void Slot2F() = 0;
    virtual void Slot30() = 0;
    virtual void Slot31() = 0;
    virtual void Slot32() = 0;
    virtual void Slot33() = 0;
    virtual void Slot34() = 0;
    virtual void Slot35() = 0;
    virtual void Slot36() = 0;
    virtual void Slot37() = 0;
    virtual void Slot38() = 0;
    virtual void Slot39() = 0;
    virtual void Slot3A() = 0;
    virtual void Slot3B() = 0;
    virtual void Slot3C() = 0;
    virtual void Slot3D() = 0;
    virtual void Slot3E() = 0;
    virtual void Slot3F() = 0;
    virtual void Slot40() = 0;
    virtual void Slot41() = 0;
    virtual void Slot42() = 0;
    virtual void Slot43() = 0;
    virtual void Slot44() = 0;
    virtual void Slot45() = 0;
    virtual void Slot46() = 0;
    virtual void Slot47() = 0;
    virtual void Slot48() = 0;
    virtual void Slot49() = 0;
    virtual void Slot4A() = 0;
    virtual void Slot4B() = 0;
    virtual void Slot4C() = 0;
    virtual void Slot4D() = 0;
    virtual void Slot4E() = 0;
    virtual void Slot4F() = 0;
    virtual void SetTarget(SmartTarget_666d30* a_target) = 0;
    virtual SmartTarget_666d30* GetTarget() = 0;
};

struct SmartPtr_666d30 {
    SmartPtr_666d30() : ptr(nullptr) {}
    ~SmartPtr_666d30();

    SmartPtr_666d30& operator=(SmartTarget_666d30* a_other)
    {
        SmartTarget_666d30* old = ptr;
        if (old != a_other) {
            if (a_other != nullptr) {
                // atomic reference count increment for shared target ownership
                _InterlockedIncrement(&a_other->refCount14);
            }
            ptr = a_other;
            if (old != nullptr) {
                old->Release_441f30();
            }
        }
        return *this;
    }

    SmartTarget_666d30* ptr;
};
static_assert(sizeof(SmartPtr_666d30) == 0x08, "SmartPtr_666d30 size");

struct ActiveEffect_666d30 : ScopedEffectFactoryMem::HeapBase {
    ActiveEffect_666d30(Actor_666d30* a_caster, void* a_magicItem, void* a_effect);
    virtual ~ActiveEffect_666d30();

    std::uint8_t unk08[0x88];
};
static_assert(sizeof(ActiveEffect_666d30) == 0x90, "ActiveEffect_666d30 size");

struct DerivedEffect_666d30 : ActiveEffect_666d30 {
    DerivedEffect_666d30(Actor_666d30* a_caster, void* a_magicItem, void* a_effect)
        : ActiveEffect_666d30(a_caster, a_magicItem, a_effect),
          target90(),
          field98(0)
    {
        if (a_caster != nullptr) {
            SmartTarget_666d30* target = a_caster->GetTarget();
            if (target == nullptr) {
                target = new SmartTarget_666d30(a_caster);
                a_caster->SetTarget(target);
            }
            target90 = target;
        }
    }

    ~DerivedEffect_666d30() override;

    SmartPtr_666d30 target90;
    std::uint32_t field98;
};
static_assert(offsetof(DerivedEffect_666d30, target90) == 0x90, "DerivedEffect_666d30::target90 offset");
static_assert(offsetof(DerivedEffect_666d30, field98) == 0x98, "DerivedEffect_666d30::field98 offset");
static_assert(sizeof(DerivedEffect_666d30) == 0xA0, "DerivedEffect_666d30 size");

DerivedEffect_666d30* Function666d30(Actor_666d30* a_caster, void* a_magicItem, void* a_effect);  // compared: 0x666d30
