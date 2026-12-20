// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8bccd0 CombatDisableActionController::Function8bccd0
// Adapted bodies: none
// CombatDisableActionController, CombatDisableActionController::Function8bccd0: GUESS(low)
// CombatActionArg, CombatActionArg::Function637ab0, Form8bccd0, Form8bccd0::flags, LookupFormById,
// Function15a97da, Function17e4b0, gFormData8, gFormData9, gGameTime: GUESS(low); stand-ins read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// The object handed in as the second argument: the listing calls it with a
// pointer to a 32-bit out value.
class CombatActionArg
{
public:
    void Function637ab0(std::uint32_t* a_out);
};

// The object the id lookup returns: a form-like record whose flag word at 28 is
// tested against 0x3ff.
class Form8bccd0
{
public:
    std::uint8_t pad00[0x28];
    std::uint32_t flags;  // 28
};
static_assert(offsetof(Form8bccd0, flags) == 0x28, "form flags offset");

// 0x1e5860: id to record.
Form8bccd0* LookupFormById(std::uint32_t a_id);

// 0x15a97da: five arguments (record, 0, two data blocks, 0 on the stack).
void* Function15a97da(Form8bccd0* a_form, std::uint32_t a_zero, void* a_data8, void* a_data9, std::uint32_t a_stack);

// 0x17e4b0: fills the out value from the record.
void Function17e4b0(std::uint32_t* a_out, void* a_ptr);

extern std::uint64_t gFormData8;   // 0x1420db9f8
extern std::uint64_t gFormData9;   // 0x1420df628
extern std::uint32_t gGameTime;    // 0x14219e55c

class CombatDisableActionController
{
public:
    void Function854f90();
    void Function8bccd0(CombatActionArg* a_arg);

    std::uint8_t pad00[0x10];
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(CombatDisableActionController, unk10) == 0x10, "controller field offset");
