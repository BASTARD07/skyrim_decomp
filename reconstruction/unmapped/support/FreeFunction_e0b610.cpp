// Source exposure: mixed (community declarations through bsscaleform/GMemoryHeap.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; includes bsscaleform/GMemoryHeap.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe0b610 Functione0b610
// Adapted bodies: none
// GMemoryHeap: from bsscaleform/GMemoryHeap.h, labelled there
#include "FreeFunction_e0b610.h"

// Loads a SWF font tag into the appropriate Scaleform font data implementation and registers it.
void Functione0b610(Loader_e0b610* a_loader, TagInfo_e0b610* a_tag)
{
    const std::uint16_t fontId = a_loader->ReadU16_d4faa0();
    a_loader->log20.Log_d2b8b0(g_logFmt_e0b610, fontId);

    MovieDef_e0b610* const   movieDef = a_loader->movieDef38;
    const ExportInfo_e0b610* exportPtr = &movieDef->export78;
    bool                     skipCompact = false;
    const ExportInfo_e0b610* info = exportPtr->type00 != 0u ? exportPtr : nullptr;
    if (info && (info->flags1C & 0x10u) != 0u) {
        skipCompact = true;
    }

    FontDataBase_e0b610* fontData = nullptr;
    if (a_tag->tagType00 == 0x3ED) {
        void* const           storage = movieDef->heap38->Alloc(sizeof(FontCompacted_e0b610), 0u);
        FontCompacted_e0b610* compacted = storage ? new (storage) FontCompacted_e0b610() : nullptr;
        compacted->Read_e1c390(a_loader, a_tag);
        fontData = compacted;
    } else if ((a_tag->tagType00 == 0x30 || a_tag->tagType00 == 0x4B) && !skipCompact &&
               a_loader->state18->compactor10->params48 != nullptr) {
        void* const              storage = movieDef->heap38->Alloc(sizeof(FontCompactedSwf_e0b610), 0u);
        FontCompactedSwf_e0b610* compacted = storage ? new (storage) FontCompactedSwf_e0b610() : nullptr;
        compacted->Read_e1c5b0(a_loader, a_tag);
        fontData = compacted;
    } else {
        void* const      storage = movieDef->heap38->Alloc(sizeof(FontData_e0b610), 0u);
        FontData_e0b610* data = storage ? new (storage) FontData_e0b610() : nullptr;
        data->Read_e1b3a0(a_loader, a_tag);
        fontData = data;
    }

    const std::uint32_t resourceId = fontId;
    a_loader->AddFont_df82c0(resourceId, fontData);
    if (fontData) {
        fontData->Release_cf3250();
    }
}
