// Source exposure: mixed (pinned image listing, shared declarations and their listed sources, and CommonLibSSE-NG virtual slots).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESObjectCELL, TESWorldSpace, TESObjectCELL::cellFlags, TESObjectCELL::worldSpace, OBJ_REFR, TESObjectREFR::data, OBJ_REFR::location, TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through project headers
// TESForm::GetSavedFormType, TESForm::AsReference2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; return the entire saved kind and a partial reference, respectively
// FormType, FormType::NavMesh, FormType::Cell, FormType::WorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1fa0b0 Obj1fa0b0::Function1fa0b0
// Adapted bodies: none
// CI hash: 0x1fa0b0 ?Function1fa0b0@Obj1fa0b0@@QEAAXPEAUForm1fa0b0@@I@Z
#include "Obj1fa0b0.h"

// Convert a coordinate to the containing cell, rounding negative fractions down.
static inline int Grid1fa0b0(float value)
{
    float whole = float(int(value));
    return int(value - whole >= 0.0f ? whole : whole - 1.0f) >> 12;
}

// Group references by starting cell and other forms by category.
void Obj1fa0b0::Function1fa0b0(Form1fa0b0* form, unsigned flags)
{
    auto kind = form->GetSavedFormType();
    if (auto* ref = form->AsReference2()) {
        NiPoint3 position{ 0.0f, 0.0f, 0.0f };
        NiPoint3 angles{ 0.0f, 0.0f, 0.0f };
        TESObjectCELL* source = nullptr;
        TESObjectCELL* cell = nullptr;
        TESWorldSpace* world = nullptr;
        if (ref->Starting(position, angles, source, nullptr)) {
            Resolve1fa0b0(source, cell, world);
        } else {
            world = ref->World();
            if (world) {
                position.x = ref->data.location.x;
                position.y = ref->data.location.y;
                position.z = ref->data.location.z;
            } else {
                cell = ref->parentCell;
            }
        }
        if (world) {
            int x = Grid1fa0b0(position.x);
            int y = Grid1fa0b0(position.y);
            Exterior(world, x, y, form, 0, flags);
        } else if (cell) {
            Interior(cell, form, 0, flags);
        }
    } else if (kind == static_cast<unsigned>(FormType::NavMesh)) {
        if (auto* cell = Parent1fa0b0(form)) {
            auto* world = cell->cellFlags & 1 ? nullptr : cell->worldSpace;
            if (world) {
                Exterior(world, X1fa0b0(cell), Y1fa0b0(cell), form, 0, flags);
            } else {
                Interior(cell, form, 0, flags);
            }
        }
    } else if (kind == static_cast<unsigned>(FormType::Cell)) {
        Interior(reinterpret_cast<TESObjectCELL*>(form), form, 0, flags);
    } else if (kind != static_cast<unsigned>(FormType::WorldSpace)) {
        auto key = g_types1fa0b0[form->GetSavedFormType()].key;
        Bucket1fa0b0* bucket;
        if (auto* entry = table.Find(key)) {
            bucket = entry->bucket;
        } else {
            bucket = new Bucket1fa0b0;
            table.Add(key, bucket);
        }
        bucket->Add(form, 0, flags);
        ++count;
    }
}
