// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_22150, FormFactoryBase_22150, FormFactory_22150, g_formFactory_22150, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 75.
inline void RegisterFormFactory_22150(void* a_factory);

inline void RegisterFormFactory_22150(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(75, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_22150
{
public:
    virtual ~FormFactoryBase_22150();
};

// guess: concrete form factory that registers itself under form type 75 during static initialization.
class FormFactory_22150 : public FormFactoryBase_22150
{
public:
    FormFactory_22150() { RegisterFormFactory_22150(this); }
    ~FormFactory_22150() override;
};
