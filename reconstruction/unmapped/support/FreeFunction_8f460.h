// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_8f460, FormFactoryBase_8f460, FormFactory_8f460, FormFactoryDerived_8f460, g_formFactory_8f460, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 114.
inline void RegisterFormFactory_8f460(void* a_factory);

inline void RegisterFormFactory_8f460(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(114, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_8f460
{
public:
    virtual ~FormFactoryBase_8f460();
};

// guess: intermediate form factory that registers itself under form type 114 during construction.
class FormFactory_8f460 : public FormFactoryBase_8f460
{
public:
    FormFactory_8f460() { RegisterFormFactory_8f460(this); }
    ~FormFactory_8f460() override;
};

// guess: derived form factory installing its own vtable after base registration.
class FormFactoryDerived_8f460 : public FormFactory_8f460
{
public:
    ~FormFactoryDerived_8f460() override;
};
