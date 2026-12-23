// Source exposure: mixed (the pinned image listing and its run-time type information; through BSTempEffect.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the registration follows the merged BSTempEffect_4a9dd0.h
// SPDX-License-Identifier: CC0-1.0
// ITempEffectFactory, ConcreteTempEffectFactory: EXE_RTTI
// ITempEffectFactory::Create, g_tempEffectFactories, g_tempEffectFactoriesInitialized, InitializeTempEffectFactories, TempEffectFactoryRegistration: GUESS(low)
#pragma once

#include "BSTempEffect.h"

#include <cstring>

class ITempEffectFactory
{
public:
    virtual ~ITempEffectFactory() {}     // 00
    virtual BSTempEffect* Create() = 0;  // 01
};

// One registered factory per effect type, zeroed on first use.
extern ITempEffectFactory* g_tempEffectFactories[static_cast<int>(TEMP_EFFECT_TYPE::kTotal)];
extern bool                g_tempEffectFactoriesInitialized;

inline void InitializeTempEffectFactories()
{
    if (!g_tempEffectFactoriesInitialized) {
        std::memset(g_tempEffectFactories, 0, sizeof(g_tempEffectFactories));
        g_tempEffectFactoriesInitialized = true;
    }
}

// Empty base that holds the factory's table slot while the factory exists. It is a modelling device: the type
// information names no such base.
template <TEMP_EFFECT_TYPE TYPE>
struct TempEffectFactoryRegistration
{
    explicit TempEffectFactoryRegistration(ITempEffectFactory* a_factory)
    {
        InitializeTempEffectFactories();
        g_tempEffectFactories[static_cast<int>(TYPE)] = a_factory;
    }

    ~TempEffectFactoryRegistration()
    {
        InitializeTempEffectFactories();
        g_tempEffectFactories[static_cast<int>(TYPE)] = nullptr;
    }
};

// Makes blank effects of one type; the destructor is implicit.
template <class T, TEMP_EFFECT_TYPE TYPE>
class ConcreteTempEffectFactory :
    public ITempEffectFactory,
    private TempEffectFactoryRegistration<TYPE>
{
public:
    ConcreteTempEffectFactory() : TempEffectFactoryRegistration<TYPE>(this) {}

    BSTempEffect* Create() override { return new T; }
};
