// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the included headers, community declarations, sibling names and symbol-file names, and the public Fallout 4 and New Vegas siblings named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none here; the string's Set stands in bscore/BSString_1292e50.h and is credited there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1292e50 BSPlatform::BSBNETFile::Download::Function1292e50
// CI hash: 0x1292e50 ?Function1292e50@Download@BSBNETFile@BSPlatform@@QEAAXXZ
#include "MarketplaceDownload_1293b10.h"

#include "bscore/BSString_1292e50.h"
#include "unmapped/support/FreeFunction_125b000.h"
#include "unmapped/support/Objce80e0.h"

namespace BSPlatform
{
    namespace BSBNETFile
    {
        // Empties the description: no texts, no kind of content and no number.
        void Download::Function1292e50()
        {
            // literal: OBSERVED; length folded
            unk08.Set("");
            Function125b000(&unk18);
            // The merged Objce80e0 is a partial view of such a number with its text; its function sets both back.
            reinterpret_cast<Objce80e0*>(&unk40)->Functionce80e0();
            // literal: OBSERVED; length folded
            unk58.Set("");
            unk68 = 0;
            // literal: OBSERVED; length folded
            unk70.Set("");
        }
    }
}
