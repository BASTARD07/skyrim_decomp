// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/saveload/BGSSaveGameBuffer.h for BGSSaveGameBuffer.
// BGSSaveFormBuffer::sub_14053F170: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveFormBuffer, BGSSaveFormBuffer::GetForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetPos60, SaveForm60, SaveDataEndian, WriteCount60, WriteSize60, unk14: GUESS(low); buffer helpers declared from their measured use sites
// SaveListNode, item, next: GUESS(low); the list walked by the body
// SaveItem, field40, field48, Func8: GUESS(low) STANDIN; item layout and virtual slot 8 from the listing
// Nested48, NestedInner, unk10, unkC0: GUESS(low) STANDIN; the nested field chain the body reads
// Func151C60: GUESS(low); free helper declared from its measured use site
// Adapted bodies: none
#pragma once

#include <cstdint>

class BGSSaveFormBuffer;

struct NestedInner
{
    std::uint8_t pad00[0xC0];
    std::uint32_t unkC0;
};

struct Nested48
{
    std::uint8_t pad00[0x10];
    NestedInner* unk10;
};

class SaveItem
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Func8(BGSSaveFormBuffer* a_buffer);  // slot 8

    std::uint8_t pad08[0x38];   // 08
    const void* field40;        // 40
    Nested48* field48;          // 48
};

bool Func151C60(const void* a_first, const void* a_second);

struct SaveListNode
{
    SaveItem* item;        // 00
    SaveListNode* next;    // 08
};

class BGSSaveFormBuffer
{
public:
    std::uint32_t GetPos60();                                     // out of line at 0x639c70
    void SaveForm60(const void* a_form, std::uint32_t a_arg);     // out of line at 0x639b00
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_count, std::uint32_t a_arg4);  // out of line at 0x639f00
    void WriteCount60(std::uint32_t a_value);                     // out of line at 0x639cd0
    void WriteSize60(std::uint32_t a_first, std::uint32_t a_second);  // out of line at 0x639de0

    void sub_14053F170(SaveListNode* a_list);  // compared: 0x5bc2d0

    std::uint8_t pad00[0x14];   // 00
    std::uint32_t unk14;        // 14
};
