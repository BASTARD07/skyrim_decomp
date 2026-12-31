// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x616160 Function616160
#include "FreeFunction_616160.h"

bool Function616160(SaveGame_616160* a_self, Form_616160* a_form, LoadBuf_616160* a_buf)
{
    if (a_self->IsSkipLoad()) {
        return false;
    }

    bool                   loaded = false;
    std::uint32_t          formID = a_form->formID14;
    FormEntryHandle_616160 handle;

    if (a_self->map330->Find_616160(formID, &handle) && handle.slot08.ptr != nullptr) {
        std::uint32_t savedType = handle.slot08.ptr->GetType_616160();
        if (a_form->formType1A != savedType) {
            const char* expectedName = g_formTypes_616160[a_form->formType1A].name08;
            const char* actualName = (savedType < 0x8A) ? g_formTypes_616160[savedType].name08 : g_unknownType_616160;
            LogError_616160(g_fmtTypeMismatch_616160, a_form->GetName_616160(), formID, actualName, expectedName);
            a_self->map330->Remove_616160(formID);
            return false;
        }

        bool wasUnset = (g_loadFlags_tls_0x670 & 1) == 0;
        g_loadFlags_tls_0x670 |= 1;

        handle.slot08.PrepareBuffer_616160(a_buf);
        a_self->map330->GetFlags_616160(formID, &handle.flags00);
        a_buf->SetForm(a_form, handle.flags00);
        a_form->formFlags10 |= 0x200000;

        std::uint32_t loadState = a_buf->BeginLoad_616160(a_form, handle.flags00);
        a_form->LoadGame_616160(a_buf);

        Record28_616160* rec = new Record28_616160(a_buf->record28);
        a_self->array318.PushBack(rec);

        if (loadState == 5 || loadState == 6) {
            Cell_616160* parentCell = a_form->parentCell60;
            Form_616160* world = a_form->GetWorld_616160();
            if (parentCell != nullptr && ((parentCell->cellFlags40 & 1) != 0 || parentCell->IsFlag13())) {
                a_self->regF8.Add_616160(parentCell->formID14, formID);
            } else if (world != nullptr) {
                a_self->regC8.Add_616160(world->formID14, formID, a_form->pos54);
            } else {
                LogError_616160(g_fmtNoParent_616160, a_form->GetName_616160(), formID);
            }

            if (loadState == 6) {
                a_self->regC8.Mark_616160(formID);
            }
        }

        a_self->FinishLoad_616160(wasUnset);
        loaded = true;
    }

    return loaded;
}
