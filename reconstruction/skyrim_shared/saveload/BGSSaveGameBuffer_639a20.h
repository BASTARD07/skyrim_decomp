// Source exposure: mixed (community headers; the pinned image listing; solved units for the save file view).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer, BGSSaveGameBuffer::GetForm, BGSSaveGameBuffer::GetReference, BGSSaveGameBuffer::GetActor, buffer, size, bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager, unk120: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, declared there as two bytes, and the listing tests one
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations only
// SaveFile639990, WriteFn, unk00, bytesWritten, unk0C, unk10, writeFn: GUESS(low) STANDIN; the view of BGSSaveGameBuffer_639990.h
// BGSSaveGameBuffer::Function639a20, a_file, g_saveLoadManager3223e60, unk000: GUESS(low)
// a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the size parameter of SaveDataEndian there
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;
class TESObjectREFR;
class Actor;

// The open save file: a write callback and the bytes written so far; partial view.
struct SaveFile639990
{
    using WriteFn = std::uint32_t (*)(SaveFile639990*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    std::uint8_t unk00[0x08];    // 00
    std::uint32_t bytesWritten;  // 08
    std::uint32_t unk0C;         // 0C
    std::uint64_t unk10;         // 10
    WriteFn writeFn;             // 18
};
static_assert(offsetof(SaveFile639990, bytesWritten) == 0x08, "SaveFile639990::bytesWritten offset");
static_assert(offsetof(SaveFile639990, writeFn) == 0x18, "SaveFile639990::writeFn offset");

// Partial view of the singleton the body consults before writing.
class BGSSaveLoadManager
{
public:
    std::uint8_t unk000[0x120];  // 000
    std::uint8_t unk120;         // 120; guess: set while saves only count bytes
};
static_assert(offsetof(BGSSaveLoadManager, unk120) == 0x120, "BGSSaveLoadManager::unk120 offset");

extern BGSSaveLoadManager* g_saveLoadManager3223e60;  // rva: 0x3223e60

class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();           // 00
    virtual TESForm* GetForm();             // 01
    virtual TESObjectREFR* GetReference();  // 02
    virtual Actor* GetActor();              // 03

    void Function639a20(SaveFile639990* a_file, std::uint32_t a_size);  // compared: 0x639a20

    void* buffer;                  // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");
static_assert(offsetof(BGSSaveGameBuffer, buffer) == 0x08, "BGSSaveGameBuffer::buffer offset");
