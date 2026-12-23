// Source exposure: mixed (the pinned image listing; community declarations through the included shared header; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcf6890 GFxValue_cf6890::ObjectInterface::ObjectRelease
// CI hash: 0xcf6890 ?ObjectRelease@ObjectInterface@GFxValue_cf6890@@QEAAXPEBV2@PEAX@Z
// 0xcf6930 GFxValue_cf6890::ObjectInterface::PopBack
// CI hash: 0xcf6930 ?PopBack@ObjectInterface@GFxValue_cf6890@@QEAA_NPEAXPEAV2@@Z
// Adapted bodies: none.
#include "GFxValue_cf6890.h"

// Drops one reference to what the value's data points at, by the type of the value.
void GFxValue_cf6890::ObjectInterface::ObjectRelease(const GFxValue_cf6890* a_value, void* a_data)
{
    switch (a_value->type & 0x8F) {
    case 4: {
        StringNodecf6890* const node = static_cast<StringNodecf6890*>(a_data);
        if (--node->refCount == 0) {
            node->Free();
        }
        break;
    }
    case 5:
        // The base part lies directly before the part the value points at.
        static_cast<ObjectValuecf6890*>(static_cast<ObjectBasecf6890*>(a_data) - 1)->Release();
        break;
    case 6:
    case 7: {
        CharacterHandlecf6890* const handle = static_cast<FunctionValuecf6890*>(a_data)->GetHandle();
        const std::uint32_t count = handle->refCount;
        if (count & 0x3FFFFFF) {
            handle->refCount = count - 1;
            handle->Free();
        }
        break;
    }
    case 8: {
        WideStringcf6890* const text = static_cast<WideStringcf6890*>(a_data);
        --text->refCount;
        if (text->refCount <= 0) {
            text->Destroy();
            g_globalHeapcff340->Free(text);
        }
        break;
    }
    }
}

// Takes the last element off an array and hands it out if the caller wants it. An empty array gives an undefined value.
bool GFxValue_cf6890::ObjectInterface::PopBack(void* a_data, GFxValue_cf6890* a_value)
{
    ArrayObjectcf6890* const array = static_cast<ArrayObjectcf6890*>(static_cast<ObjectPartcf6890*>(a_data));
    Levelcf6890* const level = movieRoot->level;
    Environmentcf6890* const environment = level->GetEnvironment();
    const std::int32_t count = array->count;
    if (count <= 0) {
        if (a_value) {
            a_value->SetUndefined();
        }
        return false;
    }
    if (a_value) {
        movieRoot->ConvertToValue(environment, array->elements[count - 1], a_value);
    }
    array->RemoveLast();
    return true;
}
