// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing; AddressText_1412e30::LogNullText follows InlineText1334ca0::LogNullText (unmapped/buffers/InlineText1334ca0.h).
// SPDX-License-Identifier: CC0-1.0
// ConvertDownloadData_1412e30: OBSERVED; the messages that the function writes carry its name
// AddressText_1412e30, AddressText_1412e30::Append, AddressText_1412e30::Clear, heap, length, local, LogNullText, kWarning, DownloadSource_1412e30, DownloadData_1412e30, DownloadSource_1412e30::unk000, DownloadSource_1412e30::unk020, DownloadSource_1412e30::unk028, DownloadSource_1412e30::unk030, DownloadSource_1412e30::unk038, DownloadSource_1412e30::url, DownloadData_1412e30::checksum, DownloadData_1412e30::createTime, DownloadData_1412e30::lastUpdated, DownloadData_1412e30::updateTime, DownloadData_1412e30::size, ReadDouble_1447ce0, Text_1b10e58, Text_1b10e70, Text_1b10e80, Text_1b0f708, Text_1b0f710, Text_1842b6c: GUESS(low) STANDIN; the members are named after the keys of their fields
// Adapted bodies: AddressText_1412e30::LogNullText, after InlineText1334ca0::LogNullText (reconstruction/unmapped/buffers/InlineText1334ca0.h).
// Function128c1a0, Function128c340, Function128c360, Function128c380, Function12586a0, Function12586e0, Obj12586a0, Obj12586e0, Owner128c340: from the included headers of unmapped/support and bssystem, labelled there
// Text_1acd328, Text_1acd380, gLogChannel_20d5024: GUESS(low); declared in unmapped/wrappers/NullCheckedLogForwarders.h
// RecordUpdates, CountCharacters_128eb90: GUESS(low) STANDIN; as in unmapped/support/ServiceRequest.h, declared in leaves/RecordUpdates.h
// Buffer137fad0, ObjectOwner: from unmapped/support/Buffer137fad0.h and unmapped/support/ReplyRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../wrappers/NullCheckedLogForwarders.h"
#include "Buffer137fad0.h"
#include "JsonText.h"
#include "ReplyRequest.h"

// The logging functions, from the units that define them: declared there as C++ functions, which may throw.
#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"

// The address of a file: a text with room for 0x7FF characters in place. guess: a class of its own. The merged
// ServiceText<0x800> has the same members, but the exception data of the image does not fit its constructor.
class AddressText_1412e30
{
public:
    // Copies a_text; a null text is reported in the log.
    explicit AddressText_1412e30(const char* a_text)
    {
        Clear();
        if (a_text == nullptr) {
            LogNullText();
        } else {
            Append(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
        }
    }

    // Empties the text and keeps the block.
    void Clear()
    {
        length = 0;
        local[0] = 0;
        heap.clear();
    }

    void Append(const char* a_text, std::size_t a_count);  // callee at 0x12716a0

    std::vector<char, bnet::impl::StdAllocator<char>> heap;          // 00
    std::size_t                                       length;        // 18
    char                                              local[0x800];  // 20

private:
    // Logs one warning line through the console and the log sink, unless the channel filters it out.
    static void LogNullText()
    {
        constexpr int kWarning = 3;

        if (!Function128c360(gLogChannel_20d5024, kWarning)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kWarning) {
                Obj12586a0::Function12586a0(kWarning, Text_1acd380, Text_1acd328);
            }
            if (Function128c1a0(kWarning, gLogChannel_20d5024)) {
                Obj12586e0::Function12586e0(kWarning, Text_1acd380, Text_1acd328);
            }
        }
    }
};
static_assert(sizeof(AddressText_1412e30) == 0x820, "AddressText_1412e30 size");

// Where a file is and how it is loaded. guess: that this part of the record is a class of its own.
class DownloadSource_1412e30
{
public:
    // Starts an empty record of the file at a_url.
    explicit DownloadSource_1412e30(const char* a_url) :
        unk000(),
        unk030(0xC800),
        url(a_url)
    {
    }

    Buffer137fad0       unk000;             // 000; the constructor starts it empty. guess: memory of its own
    std::uint64_t       unk020;             // 020
    std::uint64_t       unk028;             // 028
    std::size_t         unk030;             // 030; the constructor starts it with 0xC800. guess: how much is loaded at once
    ObjectOwner<void>   unk038;             // 038; guess: memory and the function that gives it back
    AddressText_1412e30 url;                // 048; where the file is
};

// A file that the player can download. ConvertDownloadData_1412e30 fills only its last part in; the address is stored when
// the record is made.
class DownloadData_1412e30 : public DownloadSource_1412e30
{
public:
    // Starts an empty record of the file at a_url.
    explicit DownloadData_1412e30(const char* a_url) :
        DownloadSource_1412e30(a_url),
        createTime(0),
        updateTime(0)
    {
    }

    ServiceText<0x50>   checksum;           // 868
    std::int64_t            createTime;         // 8D8
    ServiceText<0x50>   lastUpdated;        // 8E0
    std::int64_t            updateTime;         // 950
    std::uint64_t           size;               // 958
};
static_assert(offsetof(DownloadData_1412e30, checksum) == 0x868, "DownloadData_1412e30 checksum offset");
static_assert(offsetof(DownloadData_1412e30, size) == 0x958, "DownloadData_1412e30 size offset");
static_assert(sizeof(DownloadData_1412e30) == 0x960, "DownloadData_1412e30 size");

// Reads a number with a fraction; returns whether it could.
bool ReadDouble_1447ce0(JsonReader* a_reader, const char* a_key, double* a_value, bool a_quietErr, bool a_quietMissing);

extern "C" {
extern const char Text_1b10e58[];  // the name of the function, for its messages
extern const char Text_1b10e70[];  // the key of checksum
extern const char Text_1b10e80[];  // the key of lastUpdated
extern const char Text_1b0f708[];  // the key of createTime
extern const char Text_1b0f710[];  // the key of updateTime
extern const char Text_1842b6c[];  // the key of size
}

// Fills the last part of a_value in from a JSON object.
void ConvertDownloadData_1412e30(void* a_json, DownloadData_1412e30* a_value, JsonErrorState* a_state, JsonErrorText* a_message);  // compared: 0x1412e30
