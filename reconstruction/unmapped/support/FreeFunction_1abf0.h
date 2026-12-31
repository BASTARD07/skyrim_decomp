// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_1abf0, FormFactoryBase_1abf0, FormFactory_1abf0, g_formFactory_1abf0, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 60.
inline void RegisterFormFactory_1abf0(void* a_factory);

inline void RegisterFormFactory_1abf0(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(60, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_1abf0
{
public:
    virtual ~FormFactoryBase_1abf0();
};

// guess: concrete form factory that registers itself under form type 60 during static initialization.
class FormFactory_1abf0 : public FormFactoryBase_1abf0
{
public:
    FormFactory_1abf0() { RegisterFormFactory_1abf0(this); }
    ~FormFactory_1abf0() override;
};
