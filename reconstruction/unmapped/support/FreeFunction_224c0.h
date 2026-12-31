// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RegisterFormFactory_224c0, FormFactoryBase_224c0, FormFactory_224c0, g_formFactory_224c0, a_factory: GUESS(low) STANDIN
#pragma once

#include "Unit1e2de0.h"

// guess: registers a form factory instance under form type 76.
inline void RegisterFormFactory_224c0(void* a_factory);

inline void RegisterFormFactory_224c0(void* a_factory)
{
    Unit1e2de0::RegisterFactory1e2de0(76, a_factory);
}

// guess: base form factory with a non-trivial virtual destructor requiring atexit registration.
class FormFactoryBase_224c0
{
public:
    virtual ~FormFactoryBase_224c0();
};

// guess: concrete form factory that registers itself under form type 76 during static initialization.
class FormFactory_224c0 : public FormFactoryBase_224c0
{
public:
    FormFactory_224c0() { RegisterFormFactory_224c0(this); }
    ~FormFactory_224c0() override;
};
