// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e8510 InventoryFilterSaveVisitor::Visit
// Adapted bodies: none
#include "SkyrimVM_9e8510.h"


// Writes both set sizes, then every form ID of both sets.
inline bool SkyrimVM::InventoryEventFilter::SaveFilter(BSStorage& a_storage)
{
    if (a_storage.WriteValue(items.Size()) != BSStorageDefs::ErrorCode::kNone ||
        a_storage.WriteValue(lists.Size()) != BSStorageDefs::ErrorCode::kNone) {
        return false;
    }

    FilterWriter writer{a_storage, true};
    items.ForEach(writer);
    lists.ForEach(writer);
    return writer.success;
}

// Writes one handle and its inventory filter, or two empty counts when the handle has no filter.
std::uint32_t InventoryFilterSaveVisitor::Visit(const std::uint64_t& a_handle, SkyrimVM::InventoryEventFilter* const& a_filter)
{
    success = success && header->SaveHandle(*storage, a_handle);
    if (a_filter) {
        success = success && a_filter->SaveFilter(*storage);
    } else {
        success = success && storage->WriteValue(std::uint32_t{ 0 }) == BSStorageDefs::ErrorCode::kNone;
        success = success && storage->WriteValue(std::uint32_t{ 0 }) == BSStorageDefs::ErrorCode::kNone;
    }
    return success;
}
