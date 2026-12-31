// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_8f430, FormFactoryBase_8f430, FormFactory_8f430, g_formFactory_8f430, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 112.
inline void RegisterFormFactory_8f430(void* a_factory);

inline void RegisterFormFactory_8f430(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(112, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_8f430
{
public:
    virtual ~FormFactoryBase_8f430();
};

// guess: concrete form factory that registers itself under form type 112 during static initialization.
class FormFactory_8f430 : public FormFactoryBase_8f430
{
public:
    FormFactory_8f430() { RegisterFormFactory_8f430(this); }
    ~FormFactory_8f430() override;
};
