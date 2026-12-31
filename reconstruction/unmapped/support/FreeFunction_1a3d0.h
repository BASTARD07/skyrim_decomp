// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_1a3d0, FormFactoryBase_1a3d0, FormFactory_1a3d0, g_formFactory_1a3d0, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 72.
inline void RegisterFormFactory_1a3d0(void* a_factory);

inline void RegisterFormFactory_1a3d0(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(72, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_1a3d0
{
public:
    virtual ~FormFactoryBase_1a3d0();
};

// guess: concrete form factory that registers itself under form type 72 during static initialization.
class FormFactory_1a3d0 : public FormFactoryBase_1a3d0
{
public:
    FormFactory_1a3d0() { RegisterFormFactory_1a3d0(this); }
    ~FormFactory_1a3d0() override;
};
