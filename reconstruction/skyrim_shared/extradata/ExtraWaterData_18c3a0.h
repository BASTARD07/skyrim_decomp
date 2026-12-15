// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraWaterData, ExtraWaterData::~ExtraWaterData, ::unk10, ::unk18, ::currentArray, BSExtraData, BSExtraData::next, hkRefPtr, hkReferencedObject, BSCurrent::ActionArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkRefPtr::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject::removeReference, hkRefPtr::~hkRefPtr: GUESS(low); the release is read from the listing (removeReference, then the pointer is cleared)
// ActionArray::~ActionArray, ActionArray::unk00: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class hkReferencedObject
{
public:
    void removeReference();
};

template <class T>
class hkRefPtr
{
public:
    ~hkRefPtr()
    {
        if (_ptr) {
            _ptr->removeReference();
        }
        _ptr = nullptr;
    }

    T* _ptr;  // 00
};

namespace BSCurrent
{
    class ActionArray
    {
    public:
        ~ActionArray();  // out of line

        std::uint8_t unk00[0x18];  // 00
    };
}

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* next;  // 08
};

class ExtraWaterData : public BSExtraData
{
public:
    ~ExtraWaterData() override;

    std::uint64_t unk10;                   // 10
    hkRefPtr<hkReferencedObject> unk18;    // 18
    BSCurrent::ActionArray* currentArray;  // 20
};
static_assert(offsetof(ExtraWaterData, currentArray) == 0x20, "currentArray offset");
