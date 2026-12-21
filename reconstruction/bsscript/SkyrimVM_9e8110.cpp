// Source exposure: mixed (pinned image listing; sibling-build symbols; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e8110 SkyrimVM::InventoryFilter::PassesFilter
// Adapted bodies: none
#include "SkyrimVM_9e8110.h"

namespace
{
    class CheckListFilterFunctor
    {
    public:
        CheckListFilterFunctor(const TESForm* a_base, const TESObjectREFR* a_reference) :
            base(a_base), reference(a_reference), found(false)
        {}

        BSContainer::ForEachResult operator()(std::uint32_t a_id)
        {
            constexpr std::uint8_t kFormList = 91;
            const auto* form = LookupForm(a_id);
            if (!found && form && form->formType == kFormList) {
                const auto* list = static_cast<const BGSListForm*>(form);
                found = (base && list->GetItemIndex(base) >= 0) ||
                        (reference && list->GetItemIndex(reference) >= 0);
            }
            return found ? BSContainer::ForEachResult::Stop : BSContainer::ForEachResult::Continue;
        }

        bool QFound() const { return found; }

    private:
        const TESForm* base;
        const TESObjectREFR* reference;
        bool found;
    };
}

// Passes when the base form or the reference is in the item set, or when one of the form lists
// in the list set contains either of them.
bool SkyrimVM::InventoryFilter::PassesFilter(const TESForm* a_base, const TESObjectREFR* a_reference) const
{
    bool result = false;
    if (a_base || a_reference) {
        result = (a_base && items.GetIsElement(a_base->GetFormID())) ||
                 (a_reference && items.GetIsElement(a_reference->GetFormID()));
        if (!result) {
            CheckListFilterFunctor checkLists(a_base, a_reference);
            lists.ForEach(checkLists);
            result = checkLists.QFound();
        }
    }
    return result;
}
