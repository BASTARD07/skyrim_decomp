// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the branch layout and the
// register schedule were recovered by comparing locally compiled variants against the target.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter, Function75ae60, BSHandleSource, flags28, kInvalidRefHandle, CreateRefHandleId parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The object a handle is built from. The listing reads one dword at +0x28 and hands the same
// pointer to the handle helper; the low ten bits of that dword decide whether it has a handle.
struct BSHandleSource
{
    std::uint8_t  unk00[0x28]; // 00
    std::uint32_t flags28;     // 28
};
static_assert(offsetof(BSHandleSource, flags28) == 0x28, "BSHandleSource flags28 offset");

// The handle value standing for "no handle". Two spellings appear in the image for one dword of
// .data: this unit and BSPointerHandleManagerInterface_687400 name it separately, and the linked
// image folds both names onto the same four bytes.
extern std::uint32_t kNullHandle;
extern std::uint32_t kInvalidRefHandle;

// Writes a fresh reference handle for a_subject into a_out.
void CreateRefHandleId(std::uint32_t* a_out, BSHandleSource* a_subject) noexcept;

class PlayerCharacter
{
public:
    // Stores the invalid handle when there is no subject or it carries none of the low ten flag
    // bits, and a computed handle otherwise.
    void Function75ae60(BSHandleSource* a_subject);

    std::uint8_t  unkPrefix[0x8A4]; // 00
    std::uint32_t currentHandle;    // 8A4
};
static_assert(offsetof(PlayerCharacter, currentHandle) == 0x8A4, "currentHandle offset");
