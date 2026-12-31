// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_818c0, FormFactoryBase_818c0, FormFactory_818c0, g_formFactory_818c0, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 95.
inline void RegisterFormFactory_818c0(void* a_factory);

inline void RegisterFormFactory_818c0(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(95, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_818c0
{
public:
    virtual ~FormFactoryBase_818c0();
};

// guess: concrete form factory that registers itself under form type 95 during static initialization.
class FormFactory_818c0 : public FormFactoryBase_818c0
{
public:
    FormFactory_818c0() { RegisterFormFactory_818c0(this); }
    ~FormFactory_818c0() override;
};
