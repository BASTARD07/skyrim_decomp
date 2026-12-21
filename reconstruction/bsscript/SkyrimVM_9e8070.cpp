// Source exposure: mixed (pinned image listing, CrashLogger PDB and 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e8070 SkyrimVM::InventoryFilter::AddForm
// Adapted bodies: none
#include "SkyrimVM_9e8070.h"

// Adds a form to the filter: form lists go to the form-list set, every other form to the form set.
void SkyrimVM::InventoryFilter::AddForm(const FilterForm& a_form)
{
    const auto id = a_form.formID;
    constexpr std::uint8_t kFormList = 91;
    if (a_form.formType == kFormList) {
        bool inserted;
        formLists.table.Insert(id, id, inserted);
    } else {
        bool inserted;
        forms.table.Insert(id, id, inserted);
    }
}
