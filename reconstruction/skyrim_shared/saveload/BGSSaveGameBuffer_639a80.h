// Source exposure: mixed (community headers; sibling-build symbols; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer, BGSSaveGameBuffer::GetForm, BGSSaveGameBuffer::GetReference, BGSSaveGameBuffer::GetActor, BGSNumericIDIndex, BGSNumericIDIndex::SetNumericID, buffer, size, bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager, unk120: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the pinned body tests one byte of unk120
// BGSSaveGameBuffer::SaveFormID, BGSSaveGameBuffer::ExpandBuffer: SYMBOLS(tesv-2013-map)
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations only
// ClearNumericIDIndex: GUESS(low); the name follows the sibling's clear-then-set idiom
// g_saveLoadManager3223e60, unk000, formIDIndex, a_unusedMetaDataArg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Three-byte numeric ID the save format stores for a form. Only this unit's uses are declared.
struct BGSNumericIDIndex
{
    // Replaces this record with the numeric ID that stands for a_formID.
    void SetNumericID(std::uint32_t a_formID);

    // Zeroes the record before the numeric ID is written into it.
    void ClearNumericIDIndex()
    {
        data1 = 0;
        data2 = 0;
        data3 = 0;
    }

    std::uint8_t data1;  // 0
    std::uint8_t data2;  // 1
    std::uint8_t data3;  // 2
};
static_assert(sizeof(BGSNumericIDIndex) == 0x3, "BGSNumericIDIndex size");

class TESForm;
class TESObjectREFR;
class Actor;

class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();
    virtual TESForm* GetForm();             // 01
    virtual TESObjectREFR* GetReference();  // 02
    virtual Actor* GetActor();              // 03

    // Appends a_formID's three-byte numeric ID at the current buffer position.
    void SaveFormID(std::uint32_t a_formID, std::uint32_t a_unusedMetaDataArg);

    // Grows the backing store so it can hold at least a_size bytes.
    void ExpandBuffer(std::uint32_t a_size);

    void* buffer;                  // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");
static_assert(offsetof(BGSSaveGameBuffer, buffer) == 0x08, "buffer offset");
static_assert(offsetof(BGSSaveGameBuffer, size) == 0x10, "size offset");
static_assert(offsetof(BGSSaveGameBuffer, bufferPosition) == 0x14, "bufferPosition offset");

// Minimal view of the singleton the body consults before writing the buffer.
class BGSSaveLoadManager
{
public:
    std::uint8_t unk000[0x120];
    std::uint8_t unk120;  // 120
};
static_assert(offsetof(BGSSaveLoadManager, unk120) == 0x120, "unk120 offset");

extern BGSSaveLoadManager* g_saveLoadManager3223e60;
