// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxEditTextCharacter, GRefCountNTSImpl, GRefCountNTSImpl::Release, WStringBuffer, WStringBuffer::Resize: CRASHLOGGER_PDB(59818@2026.10.24)
// GString, GString::DataDesc, capacity, refCount, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetText, OnTextChanged, Slot00, GString::GetLength, WStringBuffer::GetLength, ToCStr, ToWStr, DecodeStringd04c20, taggedData, kEmptyWideText1a273a8, text, length, reservedText, reservedSize, unk08, styledText: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern const wchar_t kEmptyWideText1a273a8[];

class GRefCountNTSImpl
{
public:
    void Release();  // callee at 0xcf3270
};

class GString
{
public:
    struct DataDesc
    {
        // 00
        std::size_t capacity;
        // 08
        std::int32_t refCount;
        // 0C
        char data[1];
    };

    std::size_t GetLength() const;  // callee at 0xcfeb40

    // The low two bits of the stored address name the heap type.
    const char* ToCStr() const
    {
        return reinterpret_cast<const DataDesc*>(taggedData & ~static_cast<std::uintptr_t>(3))->data;
    }

    // 00
    std::uintptr_t taggedData;
};
static_assert(offsetof(GString::DataDesc, data) == 0xC, "characters sit at 0xC");

// Decodes UTF-8 characters into a wide buffer.
void DecodeStringd04c20(wchar_t* buffer, const char* utf8, std::size_t length);  // callee at 0xd04c20

class WStringBuffer
{
public:
    bool Resize(std::size_t size);  // callee at 0xe2e6d0

    const wchar_t* ToWStr() const { return text ? text : kEmptyWideText1a273a8; }
    std::size_t GetLength() const { return length; }

    // 00
    wchar_t* text;
    // 08
    std::size_t length;
    // 10
    wchar_t* reservedText;
    // 18
    std::size_t reservedSize;
};
static_assert(sizeof(WStringBuffer) == 0x20, "wide buffer size");

class GFxEditTextCharacter
{
public:
    virtual void Slot00();
    virtual void OnTextChanged(const wchar_t* newText, std::size_t newLength);  // 01

    void SetText(const GString& newText);  // compared: 0xd9d490

    // 08
    std::uint64_t unk08[0x2];
    // 18
    WStringBuffer text;
    // 38
    GRefCountNTSImpl* styledText;
};
static_assert(offsetof(GFxEditTextCharacter, styledText) == 0x38, "styled text pointer sits at 0x38");
