// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_1ba20, FormFactoryBase_1ba20, FormFactory_1ba20, g_formFactory_1ba20, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 61.
inline void RegisterFormFactory_1ba20(void* a_factory);

inline void RegisterFormFactory_1ba20(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(61, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_1ba20
{
public:
    virtual ~FormFactoryBase_1ba20();
};

// guess: concrete form factory that registers itself under form type 61 during static initialization.
class FormFactory_1ba20 : public FormFactoryBase_1ba20
{
public:
    FormFactory_1ba20() { RegisterFormFactory_1ba20(this); }
    ~FormFactory_1ba20() override;
};
