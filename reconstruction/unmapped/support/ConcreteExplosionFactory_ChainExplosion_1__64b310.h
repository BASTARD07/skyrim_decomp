// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConcreteExplosionFactory_ChainExplosion_1_, IExplosionFactoryBase64b310, IExplosionFactoryBase64b310::~IExplosionFactoryBase64b310, TeardownHelper64b310, a_flag: GUESS(low)
// ConcreteExplosionFactory_ChainExplosion_1_::Func0_1405A8CC0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class IExplosionFactoryBase64b310
{
public:
    virtual ~IExplosionFactoryBase64b310();
};
static_assert(sizeof(IExplosionFactoryBase64b310) == 0x08, "IExplosionFactoryBase64b310 size");

void TeardownHelper64b310(bool a_flag);

class ConcreteExplosionFactory_ChainExplosion_1_ : public IExplosionFactoryBase64b310
{
public:
    ~ConcreteExplosionFactory_ChainExplosion_1_() override;  // compared: 0x64b310
};
static_assert(sizeof(ConcreteExplosionFactory_ChainExplosion_1_) == 0x08, "ConcreteExplosionFactory_ChainExplosion_1_ size");
