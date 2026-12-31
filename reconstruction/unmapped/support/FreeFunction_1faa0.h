// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_1faa0, FormFactoryBase_1faa0, FormFactory_1faa0, g_formFactory_1faa0, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 78.
inline void RegisterFormFactory_1faa0(void* a_factory);

inline void RegisterFormFactory_1faa0(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(78, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_1faa0
{
public:
    virtual ~FormFactoryBase_1faa0();
};

// guess: concrete form factory that registers itself under form type 78 during static initialization.
class FormFactory_1faa0 : public FormFactoryBase_1faa0
{
public:
    FormFactory_1faa0() { RegisterFormFactory_1faa0(this); }
    ~FormFactory_1faa0() override;
};
