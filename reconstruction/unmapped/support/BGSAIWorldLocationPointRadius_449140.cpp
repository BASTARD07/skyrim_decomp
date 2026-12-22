// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x449140 BGSAIWorldLocationPointRadius::LoadGame
// Adapted bodies: none
#include "BGSAIWorldLocationPointRadius_449140.h"

// Deserializes point coordinates, resolved cell and worldspace pointers, radius, and trailing flags from the save buffer.
void BGSAIWorldLocationPointRadius::LoadGame(PointRadiusLoadBuffer* a_buf)
{
    a_buf->LoadDataEndian(&point08, sizeof(PointRadiusVec3), sizeof(float));

    {
        std::uint32_t formID = 0u;
        a_buf->ReadFormID(&formID);
        cell18 = dynamic_cast<TESObjectCELL*>(LookupFormByID(formID));
    }
    {
        std::uint32_t formID = 0u;
        a_buf->ReadFormID(&formID);
        worldSpace20 = dynamic_cast<TESWorldSpace*>(LookupFormByID(formID));
    }

    a_buf->LoadDataEndian(&radius28, sizeof(radius28), sizeof(radius28));
    a_buf->LoadDataEndian(&field2C, sizeof(field2C), sizeof(field2C));
    a_buf->LoadDataEndian(&field30, sizeof(field30), sizeof(field30));
    a_buf->LoadDataEndian(&field31, sizeof(field31), sizeof(field31));
}
