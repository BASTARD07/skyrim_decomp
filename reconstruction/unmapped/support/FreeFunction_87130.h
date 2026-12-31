// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_87130, FormFactoryBase_87130, FormFactory_87130, g_formFactory_87130, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 79.
inline void RegisterFormFactory_87130(void* a_factory);

inline void RegisterFormFactory_87130(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(79, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_87130
{
public:
    virtual ~FormFactoryBase_87130();
};

// guess: concrete form factory that registers itself under form type 79 during static initialization.
class FormFactory_87130 : public FormFactoryBase_87130
{
public:
    FormFactory_87130() { RegisterFormFactory_87130(this); }
    ~FormFactory_87130() override;
};
