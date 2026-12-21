// Source exposure: mixed (pinned image listing; community and 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction; names and declaration views as labelled.
// 0x9eab50 FormIDSet::WriteEntries
// Adapted bodies: none
#include "SkyrimVM_9eab50.h"

// Writes every form ID in the set to the save and stops at the first failed write.
VisitResult FormIDSet::WriteEntries(FormIDWriter& a_writer) const
{
    VisitResult result = VisitResult::Continue;
    auto it = Begin();
    const auto end = End();
    for (; it.current != end && result == VisitResult::Continue; ++it) {
        const bool ok = a_writer.ok && SkyrimScript::WriteFormIDToSave(*a_writer.storage, it.current->formID);
        a_writer.ok = ok;
        result = ok ? VisitResult::Continue : VisitResult::Stop;
    }
    return result;
}
