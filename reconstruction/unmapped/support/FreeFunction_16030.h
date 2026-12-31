// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_16030, FormFactoryBase_16030, FormFactory_16030, g_formFactory_16030, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 58.
inline void RegisterFormFactory_16030(void* a_factory);

inline void RegisterFormFactory_16030(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(58, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_16030
{
public:
    virtual ~FormFactoryBase_16030();
};

// guess: concrete form factory that registers itself under form type 58 during static initialization.
class FormFactory_16030 : public FormFactoryBase_16030
{
public:
    FormFactory_16030() { RegisterFormFactory_16030(this); }
    ~FormFactory_16030() override;
};
