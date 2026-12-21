// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GameFunc__native::IsProtected_1402E3280: CRASHLOGGER_PDB(59818@2026.10.24)
// GameFunc__native, Form33f8b0, Actor33f8b0, AsActor33f8b0, unk00, unk1B, unk1C, formType, flags204, kActorFormType, kProtectedBit, a_form, a_unused1, a_unused2, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Form33f8b0
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x01];  // 1B
};
static_assert(offsetof(Form33f8b0, formType) == 0x1A, "Form33f8b0::formType offset");

struct Actor33f8b0 : public Form33f8b0
{
    std::uint8_t unk1C[0x1E8];  // 01C
    std::uint32_t flags204;     // 204
};
static_assert(offsetof(Actor33f8b0, flags204) == 0x204, "Actor33f8b0::flags204 offset");

inline bool IsActorProtected33f8b0(const Actor33f8b0* a_actor)
{
    const std::uint32_t shifted = a_actor->flags204 >> 19;
    return (shifted & 1u) != 0;
}

inline Actor33f8b0* AsActor33f8b0(Form33f8b0* a_form)
{
    return (a_form->formType == 0x3E) ? static_cast<Actor33f8b0*>(a_form) : nullptr;
}

class GameFunc__native
{
public:
    static bool IsProtected_1402E3280(Form33f8b0* a_form, void* a_unused1, void* a_unused2, double* a_out);  // compared: 0x33f8b0
};
