// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// BundleListParams1367a70, contentIds, authorName, authorId, categories, statuses, reviewRevision: GUESS(low) STANDIN; after the names under which the values are sent
// g_path1af7e30, MakeUrl13d1ff0, MakeBundleListUrl1367a70, a_path, a_params: GUESS(low)
// ContentFilters13d22f0, RangeList, OptionalText1334f00, InlineText1334f00, OptionalFlag, Category135f330, bnet::Url: declared and labelled in the included headers
#pragma once

#include "ListQuery1367a70.h"

#include <cstddef>
#include <cstdint>

extern const char g_path1af7e30[];  // data at 0x1af7e30, a path

// What the caller of the bundle list asks for. The merged ListParams13671e0 is the same object, of which only the start is declared.
struct BundleListParams1367a70 : public ContentFilters13d22f0
{
    RangeList<const char*, 4>                    contentIds;      // 358
    OptionalText1334f00<InlineText1334f00<0x40>> authorName;      // 398
    OptionalText1334f00<InlineText1334f00<0x28>> authorId;        // 400
    RangeList<Category135f330, 4>                categories;      // 450
    RangeList<std::uint64_t, 4>                  statuses;        // 5F0
    OptionalFlag                                 reviewRevision;  // 630
};
static_assert(offsetof(BundleListParams1367a70, contentIds) == 0x358, "BundleListParams1367a70::contentIds offset");
static_assert(offsetof(BundleListParams1367a70, authorId) == 0x400, "BundleListParams1367a70::authorId offset");
static_assert(offsetof(BundleListParams1367a70, statuses) == 0x5F0, "BundleListParams1367a70::statuses offset");
static_assert(offsetof(BundleListParams1367a70, reviewRevision) == 0x630, "BundleListParams1367a70::reviewRevision offset");

// Joins a path and the values that both lists can be asked for.
bnet::Url MakeUrl13d1ff0(const char* a_path, const ContentFilters13d22f0& a_params);  // callee at 0x13d1ff0

// The merged ListRequest13671e0.h declares this function as MakePath_1367a70, over placeholders for the parameters and the result.
bnet::Url MakeBundleListUrl1367a70(const BundleListParams1367a70& a_params);  // compared: 0x1367a70
