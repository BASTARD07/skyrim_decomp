// Source exposure: mixed (pinned image listing, community declarations and 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; declarations follow SkyrimVM_9ea660.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStorage::Write, BSStorage::ErrorCode, BSTSmartPointer, BSContainer::ForEachResult, SkyrimVM::LOSEventData, SkyrimVM::LOSEventSaveFunctor, LOSEventSaveFunctor::QSuccess, BSScript::IHandleReaderWriter, SkyrimScript::WriteFormIDToSave: SYMBOLS(tesv-2013-map)
// WriteHandle, success, storage, handles, pointer, kSuccess, kStop, kContinue: GUESS(low); Slot names, unknown fields
// handle, akViewerFormID, akTargetFormID, losEventType, lastLOSCheckResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BSStorage
{
public:
    enum class ErrorCode : int
    {
        kSuccess
    };

    // Writes one value. This unit calls it out of line; its body is not part of this unit.
    template <class T>
    ErrorCode Write(T a_value);
};

namespace BSScript
{
    struct IHandleReaderWriter
    {
        virtual void Slot00() const = 0;
        virtual void Slot01() const = 0;
        virtual bool WriteHandle(BSStorage& a_storage, std::uint64_t a_handle) const = 0;  // 02
    };
}

namespace SkyrimScript
{
    bool WriteFormIDToSave(BSStorage& a_storage, std::uint32_t a_formID);
}

namespace BSContainer
{
    enum class ForEachResult : unsigned int
    {
        kStop,
        kContinue
    };
}

template <class T>
class BSTSmartPointer
{
public:
    explicit operator bool() const { return pointer != nullptr; }
    T* operator->() const { return pointer; }

    T* pointer;  // 00
};

class SkyrimVM
{
public:
    struct LOSEventData
    {
        std::uint8_t unknown00[8];         // 00
        std::uint64_t handle;              // 08
        std::uint32_t akViewerFormID;      // 10
        std::uint32_t akTargetFormID;      // 14
        std::uint32_t losEventType;        // 18
        std::uint32_t lastLOSCheckResult;  // 1C
    };

    class LOSEventSaveFunctor
    {
    public:
        BSContainer::ForEachResult operator()(const BSTSmartPointer<LOSEventData>& a_data);
        bool QSuccess() const { return success; }

    private:
        bool success;                                  // 00
        BSStorage& storage;                            // 08
        const BSScript::IHandleReaderWriter& handles;  // 10
    };
};
