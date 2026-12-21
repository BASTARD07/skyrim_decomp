// Source exposure: mixed (pinned image listing, community declarations and sibling symbol-file names).
// Code origin: original reconstruction; declaration views and names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStorage::Write, BSStorage::ErrorCode, BSTArray, BSTArray::ForEach, BSTArray::Begin, BSTArray::End, BSTArrayIterator, BSTSmartPointer, BSContainer::ForEachResult, SkyrimVM::LOSEventData, SkyrimVM::LOSEventSaveFunctor, LOSEventSaveFunctor::QSuccess, BSScript::IHandleReaderWriter, SkyrimScript::WriteFormIDToSave: SYMBOLS(tesv-2013-map)
// WriteBuffer, start, capacity, cursor, buffer, buffered, ReserveWrite, WriteHandle, success, storage, handles, data, size, pointer, current, iterator, kSuccess, kStop, kContinue: GUESS(low)
// handle, akViewerFormID, akTargetFormID, losEventType, lastLOSCheckResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct WriteBuffer
{
    std::uint8_t* start;   // 00
    std::size_t capacity;  // 08
    std::uint8_t* cursor;  // 10
};

class BSStorage
{
public:
    enum class ErrorCode : int
    {
        kSuccess
    };

    virtual ~BSStorage();  // 00
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual ErrorCode Write(std::size_t a_size, const void* a_bytes) = 0;  // 05

    // Writes one value, through the reserved buffer when one is attached.
    template <class T>
    ErrorCode Write(T a_value)
    {
        if (buffered && buffer) {
            const auto result = ReserveWrite(sizeof(T));
            if (result != ErrorCode::kSuccess) {
                return result;
            }
            auto* const target = buffer;
            *reinterpret_cast<T*>(target->cursor) = a_value;
            target->cursor += sizeof(T);
            return ErrorCode::kSuccess;
        }
        return Write(sizeof(T), &a_value);
    }

    ErrorCode ReserveWrite(std::size_t a_size);

    std::uint8_t unknown08[8];  // 08
    WriteBuffer* buffer;        // 10
    bool buffered;              // 18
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

template <class T>
class BSTArrayIterator
{
public:
    explicit BSTArrayIterator(T* a_current) : current(a_current) {}

    T& operator*() const { return *current; }
    BSTArrayIterator& operator++()
    {
        ++current;
        return *this;
    }
    bool operator!=(const BSTArrayIterator& a_other) const { return current != a_other.current; }

private:
    T* current;  // 00
};

template <class T>
class BSTArray
{
public:
    using iterator = BSTArrayIterator<T>;

    iterator Begin() { return iterator(size != 0 ? data : nullptr); }
    iterator End() { return iterator(size != 0 ? data + size : nullptr); }

    template <class F>
    BSContainer::ForEachResult ForEach(F& a_functor);

private:
    T* data;                    // 00
    std::uint8_t unknown08[8];  // 08
    std::uint32_t size;         // 10
};

template <class T>
template <class F>
BSContainer::ForEachResult BSTArray<T>::ForEach(F& a_functor)
{
    auto result = BSContainer::ForEachResult::kContinue;
    if (size != 0) {
        const auto end = End();
        for (auto it = Begin(); it != end; ++it) {
            result = a_functor(*it);
            if (result == BSContainer::ForEachResult::kStop) {
                break;
            }
        }
    }
    return result;
}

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
        bool success;                                 // 00
        BSStorage& storage;                           // 08
        const BSScript::IHandleReaderWriter& handles;  // 10
    };
};

inline BSContainer::ForEachResult SkyrimVM::LOSEventSaveFunctor::operator()(const BSTSmartPointer<LOSEventData>& a_data)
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
