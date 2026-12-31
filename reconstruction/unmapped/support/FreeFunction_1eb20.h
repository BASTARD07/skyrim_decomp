// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_1eb20, FormFactoryBase_1eb20, FormFactory_1eb20, g_formFactory_1eb20, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 115.
inline void RegisterFormFactory_1eb20(void* a_factory);

inline void RegisterFormFactory_1eb20(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(115, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_1eb20
{
public:
    virtual ~FormFactoryBase_1eb20();
};

// guess: concrete form factory that registers itself under form type 115 during static initialization.
class FormFactory_1eb20 : public FormFactoryBase_1eb20
{
public:
    FormFactory_1eb20() { RegisterFormFactory_1eb20(this); }
    ~FormFactory_1eb20() override;
};
