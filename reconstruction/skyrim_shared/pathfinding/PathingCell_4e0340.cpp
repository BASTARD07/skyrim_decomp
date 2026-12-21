// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4e0340 PathingCell::GetCell
// Adapted bodies: none
#include "PathingCell_4e0340.h"

namespace
{
    constexpr std::uint8_t kWorldSpaceFormType = 0x47;
    constexpr std::uint8_t kCellFormType = 0x3C;

    inline TESObjectCELL* GetWorldSpaceCell(PathingCell* a_cell)
    {
        TESForm* form = gPathing4e02f0->LookupForm(a_cell->worldSpaceID);
        if (form) {
            TESWorldSpace* worldSpace = form->formType == kWorldSpaceFormType ? static_cast<TESWorldSpace*>(form) : nullptr;
            if (worldSpace) {
                return worldSpace->Function4e08c0(a_cell->cellID);
            }
        }
        return nullptr;
    }
}

TESObjectCELL* PathingCell::GetCell()
{
    if (worldSpaceID) {
        return GetWorldSpaceCell(this);
    }
    TESForm* form = gPathing4e02f0->LookupForm(cellID);
    if (form) {
        return form->formType == kCellFormType ? static_cast<TESObjectCELL*>(form) : nullptr;
    }
    return nullptr;
}
