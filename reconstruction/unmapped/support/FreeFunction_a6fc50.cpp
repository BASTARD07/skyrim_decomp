// Source exposure: mixed (the pinned image listing; declarations in bscore/BSStringT_10d710.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa6fc50 Functiona6fc50
// Adapted bodies: none.
#include "FreeFunction_a6fc50.h"

// Checks whether a content catalog JSON object has a version string older than the minimum major or minor version.
bool Functiona6fc50(void* a_self, const JsonValue_a6fc50* a_root)
{
    (void)a_self;
    if (!a_root->IsNull()) {
        JsonValue_a6fc50 catalog((*a_root)[g_keyCatalog_a6fc50]);
        if (!catalog.IsNull() && !catalog.IsEmpty()) {
            JsonValue_a6fc50 version(catalog[g_keyVersion_a6fc50]);
            if (!version.IsNull() && !version.IsEmpty()) {
                BSString_a6fc50 versionStr(version.AsCString());
                Array_a6fc50<StringElem_a6fc50> parts;
                SplitString_a6fc50(versionStr.c_str(), g_delimDot_a6fc50, parts, false);
                if (parts.size00 > 0) {
                    const int actual = std::atoi(parts[0].c_str());
                    const int required = std::atoi(g_minVersion_a6fc50);
                    if (required > actual) {
                        return true;
                    }
                }
                if (parts.size00 > 1) {
                    const int actual = std::atoi(parts[1].c_str());
                    const int required = std::atoi(g_minVersion_a6fc50);
                    if (required > actual) {
                        return true;
                    }
                }
            }
        }
    }
    return false;
}
