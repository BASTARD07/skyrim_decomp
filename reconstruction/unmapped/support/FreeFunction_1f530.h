// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_1f530, FormFactoryBase_1f530, FormFactory_1f530, g_formFactory_1f530, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 122.
inline void RegisterFormFactory_1f530(void* a_factory);

inline void RegisterFormFactory_1f530(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(122, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_1f530
{
public:
    virtual ~FormFactoryBase_1f530();
};

// guess: concrete form factory that registers itself under form type 122 during static initialization.
class FormFactory_1f530 : public FormFactoryBase_1f530
{
public:
    FormFactory_1f530() { RegisterFormFactory_1f530(this); }
    ~FormFactory_1f530() override;
};
