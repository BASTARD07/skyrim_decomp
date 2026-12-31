// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2170e0 Function2170e0
// Adapted bodies: none.
#include "FreeFunction_2170e0.h"

// Writes a tab-separated report of tracked textures and their using forms to a_path.
bool Function2170e0(MapOwner_2170e0* a_self, const char* a_path)
{
    bool        opened = false;
    File_2170e0 file(a_path, 1, 0x400u, true);
    if (file.Open(false, false)) {
        opened = true;
        MapNode_2170e0* pos = a_self->map.GetFirstPos();
        while (pos != nullptr) {
            NiObject_2170e0*      key = nullptr;
            TextureRecord_2170e0* record = nullptr;
            a_self->map.GetNext(pos, key, record);

            Texture_2170e0* const tex = NiCast_2170e0<Texture_2170e0>(key, &g_textureRTTI_2170e0);
            if (tex != nullptr && record != nullptr) {
                String_2170e0 line;
                line.Format(g_headerFmt_2170e0, tex->name, record->byteSize, record->users.size);
                file.WriteLine(&line, true);

                UserArray_2170e0::Iterator it = record->users.Begin();
                while (it != record->users.End()) {
                    Form_2170e0* const  form = *it++;
                    const std::uint32_t formID = form->formID;
                    const char* const   typeName = g_formTypeTable_2170e0[form->formType].name;
                    line.Format(g_entryFmt_2170e0, typeName, form->GetFormEditorID(), formID);
                    file.WriteLine(&line, true);
                }

                line.Format(g_blankFmt_2170e0);
                file.WriteLine(&line, true);
            }
        }

        file.Close();
    }
    return opened;
}
