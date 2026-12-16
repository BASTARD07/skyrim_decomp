// Source exposure: mixed (names and declarations from community headers; base classes and sizes from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BaseFormComponent: STANDIN EXE_RTTI
// TESForm, BSFixedString, data, textureName, Function1f3240, Function1df5b0, kEmptyString: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() = default;
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class TESForm
{
public:
    virtual ~TESForm() = default;
};

struct BSFixedString
{
    const char* data;
};

extern const char kEmptyString[];
const char* Function1df5b0(TESForm* a_form, void* a_arg2);

class TESTexture : public BaseFormComponent
{
public:
    static const char* Function1f3240(TESForm* a_form, void* a_arg2);

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");
