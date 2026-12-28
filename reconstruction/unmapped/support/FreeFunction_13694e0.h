// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names through the included headers).
// Code origin: original, from the pinned image listing; written as the sister of 0x1367a70 (unmapped/support/FreeFunction_1367a70).
// SPDX-License-Identifier: CC0-1.0
// DownloadFilters13d2030, download, ContentListParams13694e0, contentIds, legacyContentIds, authorName, authorId, categories, statuses, reviewRevision: GUESS(low) STANDIN; after the names under which the values are sent
// g_format1af4438, g_name1aed660, g_path1af83f8, MakeUrl13d2030, MakeContentListUrl13694e0, a_path, a_params: GUESS(low)
// ContentFilters13d22f0, RangeList, OptionalText1334f00, InlineText1334f00, OptionalFlag, Category135f330, bnet::Url: declared and labelled in the included headers
#pragma once

#include "ListQuery1367a70.h"

#include <cstddef>
#include <cstdint>

extern const char g_format1af4438[];  // data at 0x1af4438, a printf format for a number
extern const char g_name1aed660[];    // data at 0x1aed660, the name of a value
extern const char g_path1af83f8[];    // data at 0x1af83f8, a path

// The filters of a list together with the one that 0x13d2030 writes into the path after them.
struct DownloadFilters13d2030 : public ContentFilters13d22f0
{
    OptionalFlag download;  // 358
};
static_assert(sizeof(DownloadFilters13d2030) == 0x360, "DownloadFilters13d2030 size");

// What the caller of the content list asks for. The merged ListParams1368f70 is the same object, of which only the start is declared.
struct ContentListParams13694e0 : public DownloadFilters13d2030
{
    RangeList<const char*, 4>                    contentIds;        // 360
    RangeList<std::uint64_t, 4>                  legacyContentIds;  // 3A0
    OptionalText1334f00<InlineText1334f00<0x40>> authorName;        // 3E0
    OptionalText1334f00<InlineText1334f00<0x28>> authorId;          // 448
    RangeList<Category135f330, 4>                categories;        // 498
    RangeList<std::uint64_t, 4>                  statuses;          // 638
    OptionalFlag                                 reviewRevision;    // 678
};
static_assert(offsetof(ContentListParams13694e0, contentIds) == 0x360, "ContentListParams13694e0::contentIds offset");
static_assert(offsetof(ContentListParams13694e0, authorId) == 0x448, "ContentListParams13694e0::authorId offset");
static_assert(offsetof(ContentListParams13694e0, statuses) == 0x638, "ContentListParams13694e0::statuses offset");
static_assert(offsetof(ContentListParams13694e0, reviewRevision) == 0x678, "ContentListParams13694e0::reviewRevision offset");

// Joins a path and the filters. The included BookmarkedContentRequest135f330.h declares the same function for the parameters of another request.
bnet::Url MakeUrl13d2030(const char* a_path, const DownloadFilters13d2030& a_params);  // callee at 0x13d2030

// The merged ListRequest1368f70.h declares this function as MakePath_13694e0, over placeholders for the parameters and the result.
bnet::Url MakeContentListUrl13694e0(const ContentListParams13694e0& a_params);  // compared: 0x13694e0
