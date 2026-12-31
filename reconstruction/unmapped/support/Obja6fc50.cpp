// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa6fc50 Obja6fc50::Functiona6fc50
// Adapted bodies: none
// CI hash: 0xa6fc50 ?Functiona6fc50@Obja6fc50@@QEAA_NAEBUValuea6fc50@@@Z
#include "Obja6fc50.h"

// Check the first two numeric components of the nested catalog value independently.
bool Obja6fc50::Functiona6fc50(const Valuea6fc50& root)
{
    if (!root.IsNull()) {
        Valuea6fc50 catalog(root.Member(g_catalogKey_19b3e78));
        if (!catalog.IsNull() && !catalog.Empty()) {
            Valuea6fc50 version(catalog.Member(g_versionKey19b3de0));
            if (!version.IsNull() && !version.Empty()) {
                BSString text(version.Text());
                TextList1285a60 parts;
                SplitText_a70300(ReadText(text), g_separators_17f5da0, parts, false);
                if (parts.QSize() && std::atoi(g_threshold19b3e74) > std::atoi(parts[0].c_str())) {
                    return true;
                }
                if (parts.QSize() > 1 && std::atoi(g_threshold19b3e74) > std::atoi(parts[1].c_str())) {
                    return true;
                }
            }
        }
    }
    return false;
}
