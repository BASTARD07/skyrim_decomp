// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESDataHandler::Function1c2280, g_dataHandler219ded8: GUESS(low); the merged units skyrim/controls/TESDataHandler.h and bsmain/TES_1a3a00.h use the same names
// g_invalidHandle219e55c: GUESS(low); the merged unit bsscript/GlobalRefs3d8900_3d8900.h uses the same name
// RefOwner7bfc40, RefOwner7bfc40::Function7bfc40, RefOwner7bfc40::unk00, RefOwner7bfc40::handle, RefOwner7bfc40::unk50, kUnsetValue, TESObjectREFR::Function2ff520, a_value, a_arg2, a_arg3, a_arg4: GUESS(low); the owning class is unknown and nothing in the image calls the function directly
// RefPtr17ebe0: STANDIN GUESS(low); a local name for the shared smart pointer
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the size is declared
// TESForm::unk08: GUESS(low)
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void Function2ff520(std::uint8_t a_value, void* a_arg2, void* a_arg3, bool a_arg4);  // compared callee: 0x2ff520
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class TESDataHandler
{
public:
    bool Function1c2280();  // compared callee: 0x1c2280
};

extern TESDataHandler*       g_dataHandler219ded8;
extern const ObjectRefHandle g_invalidHandle219e55c;

class RefOwner7bfc40
{
public:
    // The value the byte is left with once the handle is cleared.
    static constexpr std::uint8_t kUnsetValue = 0x7F;

    void Function7bfc40();

    std::uint8_t    unk00[0x4C];  // 00
    ObjectRefHandle handle;       // 4C
    std::uint8_t    unk50;        // 50
};
static_assert(offsetof(RefOwner7bfc40, handle) == 0x4C, "RefOwner7bfc40::handle offset");
static_assert(offsetof(RefOwner7bfc40, unk50) == 0x50, "RefOwner7bfc40::unk50 offset");
