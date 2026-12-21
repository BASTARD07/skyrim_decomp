// Source exposure: mixed (pinned image listing, community declarations and 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9e71b0 SkyrimVM::LOSEventSaveFunctor::operator()
// CI hash: 0x9e71b0 ??RLOSEventSaveFunctor@SkyrimVM@@QEAA?AW4ForEachResult@BSContainer@@AEBV?$BSTSmartPointer@ULOSEventData@SkyrimVM@@@@@Z
// Adapted bodies: none
#include "SkyrimVM_9e71b0.h"

// Writes one line-of-sight registration and keeps going while every write succeeds. The same body
// is inlined into the array walk at 0x9ea660.
BSContainer::ForEachResult SkyrimVM::LOSEventSaveFunctor::operator()(const BSTSmartPointer<LOSEventData>& a_data)
{
    success = success && a_data;
    if (success) {
        success = handles.WriteHandle(storage, a_data->handle);
        success = success && SkyrimScript::WriteFormIDToSave(storage, a_data->akViewerFormID);
        success = success && SkyrimScript::WriteFormIDToSave(storage, a_data->akTargetFormID);
        success = success && storage.Write(static_cast<std::uint8_t>(a_data->losEventType)) == BSStorage::ErrorCode::kSuccess;
        success = success && storage.Write(static_cast<std::uint8_t>(a_data->lastLOSCheckResult)) == BSStorage::ErrorCode::kSuccess;
    }
    return QSuccess() ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
}
