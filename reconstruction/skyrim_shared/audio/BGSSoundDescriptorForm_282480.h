// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BGSSoundDescriptorForm, Function282480: GUESS; the class name comes from the task symbol map.
// RefView, ResView, LookupView, ArgView, AudioManager, PlayParams, vtable, unknown380, formID,
// unknown54, unknown58, unknown5C, unknown5A, unknownB9: GUESS(low); offsets read from the listing.
#pragma once

#include <cstddef>
#include <cstdint>

class RefView;
class ResView;

// The vtable slot this function calls: 0x380 on the reference view. Stand-in table read from the
// listing; only the slot offset, the argument register and the return type matter.
class RefViewVTable
{
public:
    std::uint64_t leadingSlots_q[112];
    ResView* (*unknown380)(RefView*);
};

class ResView
{
public:
    std::uint8_t unknown00[0x8];
};

class RefView
{
public:
    const RefViewVTable* vtable;  // 00
    std::uint8_t unknown08[0x4C];  // 08
    float unknown54;              // 54
    float unknown58;              // 58
    float unknown5C;              // 5C
};
static_assert(offsetof(RefView, unknown54) == 0x54, "RefView::unknown54 offset");
static_assert(offsetof(RefView, unknown5C) == 0x5C, "RefView::unknown5C offset");

class LookupView
{
public:
    std::uint8_t unknown00[0x5A];
    std::uint16_t unknown5A;  // 5A
};
static_assert(offsetof(LookupView, unknown5A) == 0x5A, "LookupView::unknown5A offset");

class ArgView
{
public:
    std::uint8_t unknown00[0xB9];
    std::uint8_t unknownB9;  // B9
};
static_assert(offsetof(ArgView, unknownB9) == 0xB9, "ArgView::unknownB9 offset");

struct PlayParams
{
    std::int32_t unknown00;  // 00
    std::uint8_t unknown04;  // 04
    std::uint16_t unk05;  // 05
    std::uint8_t unk07;  // 07
    std::int32_t unknown08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(PlayParams) == 0x10, "PlayParams size");

class AudioManager
{
public:
    void Play(PlayParams* a_params, std::uint32_t a_formID, std::uint32_t a_arg);
};

class BGSSoundDescriptorForm
{
public:
    void Function282480(RefView* a_ref, ArgView* a_arg);  // compared: 0x282480

    std::uint8_t unknown00[0x14];  // 00
    std::uint32_t formID;         // 14
};
static_assert(offsetof(BGSSoundDescriptorForm, formID) == 0x14, "BGSSoundDescriptorForm::formID offset");
