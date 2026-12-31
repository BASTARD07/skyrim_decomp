// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_1c020, FormFactoryBase_1c020, FormFactory_1c020, g_formFactory_1c020, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 71.
inline void RegisterFormFactory_1c020(void* a_factory);

inline void RegisterFormFactory_1c020(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(71, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_1c020
{
public:
    virtual ~FormFactoryBase_1c020();
};

// guess: concrete form factory that registers itself under form type 71 during static initialization.
class FormFactory_1c020 : public FormFactoryBase_1c020
{
public:
    FormFactory_1c020() { RegisterFormFactory_1c020(this); }
    ~FormFactory_1c020() override;
};
