// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// TESObjectCELL, GetOwner: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESForm, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Ownera3ed30, Functiona3ed30: GUESS(low) STANDIN
#pragma once
#include <cstdint>
struct TESForm
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
class TESObjectCELL
{
public:
    TESForm* GetOwner();
};
class Ownera3ed30
{
public:
    static TESForm* Functiona3ed30(void*, void*, TESObjectCELL* a_cell);
};
