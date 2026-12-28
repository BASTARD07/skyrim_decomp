// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names through the included headers).
// Code origin: original, from the pinned image listing; written as the sister of 0x1367a70 (unmapped/support/FreeFunction_1367a70).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// Adapted bodies: the lists are written as in MakeSearchUrl in reconstruction/bssystem/BookmarkedContentRequest135f330.h:46
// AppendContentIds, AppendLegacyContentIds, a_url, a_ids, a_array, a_id: GUESS(low)
// 0x13694e0 MakeContentListUrl13694e0
#include "FreeFunction_13694e0.h"

namespace {

// Adds the ids of the content to the query.
void AppendContentIds(bnet::Url& a_url, const RangeList<const char*, 4>& a_ids)
{
    AppendList(a_url, g_name1aed650, a_ids, [](QueryArray1406210& a_array, const char* a_id) {
        a_array.AddText(a_id, g_separator1b0fde6);
    });
}

// Adds the ids that the content had before to the query; they are numbers and get no quotation marks.
void AppendLegacyContentIds(bnet::Url& a_url, const RangeList<std::uint64_t, 4>& a_ids)
{
    AppendList(a_url, g_name1aed660, a_ids, [](QueryArray1406210& a_array, std::uint64_t a_id) {
        a_array.AddValue(FormattedText1355310(g_format1af4438, a_id).text, false);
    });
}

}

// Puts the address of a request for a list of content together: the common part, then every value that the caller has given.
bnet::Url MakeContentListUrl13694e0(const ContentListParams13694e0& a_params)
{
    bnet::Url url = MakeUrl13d2030(g_path1af83f8, a_params);
    AppendContentIds(url, a_params.contentIds);
    AppendLegacyContentIds(url, a_params.legacyContentIds);
    AppendOptionalText(url, g_name1af8240, a_params.authorName);
    AppendOptionalText(url, g_name1aed630, a_params.authorId);
    AppendCategories(url, a_params.categories);
    AppendStatuses(url, a_params.statuses);
    AppendOptionalFlag(url, g_name1af81d8, a_params.reviewRevision);
    return url;
}
