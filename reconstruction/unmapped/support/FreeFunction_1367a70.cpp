// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// Adapted bodies: the lists are written as in MakeSearchUrl in reconstruction/bssystem/BookmarkedContentRequest135f330.h:46
// AppendContentIds, a_url, a_ids, a_array, a_id: GUESS(low)
// 0x1367a70 MakeBundleListUrl1367a70
#include "FreeFunction_1367a70.h"

namespace {

// Adds the ids of the content to the query, without quotation marks.
void AppendContentIds(bnet::Url& a_url, const RangeList<const char*, 4>& a_ids)
{
    AppendList(a_url, g_name1aed650, a_ids, [](QueryArray1406210& a_array, const char* a_id) {
        a_array.AddValue(a_id, false);
    });
}

}

// Puts the address of a request for a list of bundles together: the common part, then every value that the caller has given.
bnet::Url MakeBundleListUrl1367a70(const BundleListParams1367a70& a_params)
{
    bnet::Url url = MakeUrl13d1ff0(g_path1af7e30, a_params);
    AppendContentIds(url, a_params.contentIds);
    AppendOptionalText(url, g_name1af8240, a_params.authorName);
    AppendOptionalText(url, g_name1aed630, a_params.authorId);
    AppendCategories(url, a_params.categories);
    AppendStatuses(url, a_params.statuses);
    AppendOptionalFlag(url, g_name1af81d8, a_params.reviewRevision);
    return url;
}
