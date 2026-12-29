// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e7d00 StackCallbackArchive::LoadCallbacks
// Adapted bodies: none
#include "StackCallbackArchive_9e7d00.h"


// Loads a count and then that many callbacks, handing each to the receiver; stops at the first failed load.
bool StackCallbackArchive::LoadCallbacks(BSStorage& a_storage, std::uint16_t a_version, CallbackReceiver& a_receiver)
{
    std::uint32_t count = 0;
    bool success = a_storage.ReadValue(count) == BSStorageDefs::ErrorCode::kNone;
    CallbackPtr callback;
    for (std::uint32_t i = 0; i < count && success; ++i) {
        success = LoadCallback(a_storage, a_version, callback);
        if (success) {
            a_receiver.Add(callback);
        }
    }
    return success;
}
