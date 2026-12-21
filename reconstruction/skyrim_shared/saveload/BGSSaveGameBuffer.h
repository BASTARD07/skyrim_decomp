// Source exposure: mixed (CommonLibSSE-NG names and declarations; base classes and sizes from the image's run-time type information and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class and its three slots are declared as in the community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSSaveGameBuffer::GetActor, BGSSaveGameBuffer::GetForm, BGSSaveGameBuffer::GetReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08: GUESS(low)
// SaveForm, SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24); the parameters are from the calls in the combat behaviors' saves
// SaveValue: GUESS(low)
// SaveData: GUESS(low); guess: a non-virtual write taking one pointer, as the combat behaviors' saves call it
#pragma once

#include <cstdint>
#include <cstddef>

class Actor;
class TESForm;
class TESObjectREFR;

class BGSSaveGameBuffer
{
public:
    virtual Actor* GetActor();  // compared: 0x63a2e0
    virtual TESForm* GetForm();  // compared: 0x63a2f0
    virtual TESObjectREFR* GetReference();  // compared: 0x63a300

    void SaveData(const void* a_data);
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);  // callee at 0x639b00
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00

    // Writes one plain value in the save's byte order.
    template <class T>
    void SaveValue(const T& a_value)
    {
        SaveDataEndian(&a_value, sizeof(T), sizeof(T), 0);
    }

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");
