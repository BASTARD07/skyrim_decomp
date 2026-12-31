// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_879e0, FormFactoryBase_879e0, FormFactory_879e0, g_formFactory_879e0, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 73.
inline void RegisterFormFactory_879e0(void* a_factory);

inline void RegisterFormFactory_879e0(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(73, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_879e0
{
public:
    virtual ~FormFactoryBase_879e0();
};

// guess: concrete form factory that registers itself under form type 73 during static initialization.
class FormFactory_879e0 : public FormFactoryBase_879e0
{
public:
    FormFactory_879e0() { RegisterFormFactory_879e0(this); }
    ~FormFactory_879e0() override;
};
