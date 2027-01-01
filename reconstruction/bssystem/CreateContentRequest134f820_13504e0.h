// Source exposure: mixed (the pinned image listing and its strings; merged units on main; CrashLogger PDB names and declarations of the public Fallout 4 sibling momusdigital/f4_decomp@ac7151ed through the included headers).
// Code origin: original reconstruction from the pinned image listing, after the merged 0x136d180 (UpdateCollectionRequest136cc40_136d180).
// SPDX-License-Identifier: CC0-1.0
// ContentParams134f820, ContentList134f820: GUESS(low) STANDIN; the members are named after the keys of the JSON
// product, title, description, overview, platforms, contentType, customData, defaultLocale, supportedLocales, categories, requiredDLC, requiredMods: GUESS(low); named after the key that writes each
// AddLocales, a_result, a_locales, WriteBody, a_params, it: GUESS(low)
// T, Room, heap, count, inlineValues, begin, end, a_other, index: GUESS(low); as in CategoryList136d180, in the included header
// g_name1aed608, g_name1af31c0, g_name1af31d0, g_name1af31e8, g_name1af31f8: GUESS(low); texts of the image, named by address
// CreateContentRequest134f820, WebRequestResult, OptionalStorage, FixedString, FixedText136d180, CategoryList136d180, HookAllocator1281c90: labelled in the included headers
// FixedString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as labelled in WebRequest_1353b50.h
// Adapted bodies: begin and end from CategoryList136d180 and ContentVersionList136d180 in reconstruction/bssystem/UpdateCollectionRequest136cc40_136d180.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "CreateContentRequest134f820.h"
#include "UpdateCollectionRequest136cc40_136d180.h"

extern const char g_name1aed608[];  // external: 0x1aed608, the name of a value
extern const char g_name1af31c0[];  // external: 0x1af31c0, the name of a value
extern const char g_name1af31d0[];  // external: 0x1af31d0, the name of a value
extern const char g_name1af31e8[];  // external: 0x1af31e8, the name of a value
extern const char g_name1af31f8[];  // external: 0x1af31f8, the name of a value

// A list with room for Room values in place; a longer one is in the heap vector.
template <class T, std::size_t Room>
struct ContentList134f820
{
    // Starts with a copy of the heap vector and then takes the values over by assignment.
    ContentList134f820(const ContentList134f820& a_other) : heap(a_other.heap)
    {
        *this = a_other;
    }

    // Drops the values held so far and copies those of a_other: its heap vector, and the values in place when that is empty.
    ContentList134f820& operator=(const ContentList134f820& a_other)
    {
        if (!heap.empty()) {
            heap.clear();
        }
        count = 0;
        heap = a_other.heap;
        if (a_other.heap.empty()) {
            for (std::size_t index = 0; index < a_other.count; ++index) {
                inlineValues[index] = a_other.inlineValues[index];
            }
        }
        count = a_other.count;
        return *this;
    }

    ~ContentList134f820();  // callee at 0x126e050 for the languages

    // An empty heap vector leaves the values in place.
    const T* begin() const
    {
        return heap.empty() ? inlineValues : heap.data();
    }

    const T* end() const
    {
        return !heap.empty() ? heap.data() + count : inlineValues + count;
    }

    std::vector<T, HookAllocator1281c90<T>> heap;  // 00
    std::size_t count;               // 18
    T           inlineValues[Room];  // 20
};

// The image calls these out of line.
template <>
const std::uint32_t* ContentList134f820<std::uint32_t, 18>::end() const;  // callee at 0x1350cd0
template <>
const FixedString<0x80>* ContentList134f820<FixedString<0x80>, 4>::end() const;  // callee at 0x1350ca0
template <>
const FixedString<0x28>* ContentList134f820<FixedString<0x28>, 4>::end() const;  // callee at 0x1350c40

// What the request tells about the new content.
struct ContentParams134f820
{
    FixedText136d180<0x100>                                   product;           // 000
    FixedString<0x40>                                         title;             // 110
    FixedString<0x100>                                        description;       // 170
    FixedString<0x100>                                        overview;          // 290
    ContentList134f820<std::uint64_t, 9>                      platforms;         // 3B0
    OptionalStorage<FixedString<0x40>>                        contentType;       // 418
    OptionalStorage<FixedString<0x100>>                       customData;        // 480
    OptionalStorage<std::uint32_t>                            defaultLocale;     // 5A8
    OptionalStorage<ContentList134f820<std::uint32_t, 18>>    supportedLocales;  // 5B0
    OptionalStorage<CategoryList136d180>                      categories;        // 620
    OptionalStorage<ContentList134f820<FixedString<0x80>, 4>> requiredDLC;       // 7C8
    OptionalStorage<ContentList134f820<FixedString<0x28>, 4>> requiredMods;      // A70
};
static_assert(offsetof(ContentParams134f820, title) == 0x110, "title");
static_assert(offsetof(ContentParams134f820, platforms) == 0x3B0, "platforms");
static_assert(offsetof(ContentParams134f820, contentType) == 0x418, "contentType");
static_assert(offsetof(ContentParams134f820, customData) == 0x480, "customData");
static_assert(offsetof(ContentParams134f820, defaultLocale) == 0x5A8, "defaultLocale");
static_assert(offsetof(ContentParams134f820, supportedLocales) == 0x5B0, "supportedLocales");
static_assert(offsetof(ContentParams134f820, categories) == 0x620, "categories");
static_assert(offsetof(ContentParams134f820, requiredDLC) == 0x7C8, "requiredDLC");
static_assert(offsetof(ContentParams134f820, requiredMods) == 0xA70, "requiredMods");
static_assert(sizeof(ContentParams134f820) == 0xBB8, "ContentParams134f820 size");
