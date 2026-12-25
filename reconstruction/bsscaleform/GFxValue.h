// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original; the release follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::ObjectRelease: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::kManagedBit: GUESS(low); the index of the bit that the community header gives as a mask
// GFxValue::unk0C, GFxValue::IsManaged, GFxValue::~GFxValue, GFxValue::GFxValue, GFxValue::number: GUESS(low)
// GFxValue::ObjectInterface::ObjectAddRef, GFxValue::ObjectInterface::SetMember, GFxValue::ObjectInterface::GetElement, GFxValue::SetMember, GFxValue::GetElement, GFxValue::IsArray, GFxValue::SetNumber: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::kTypeMask, GFxValue::ReleaseManaged, GFxValue::Contents, GFxValue::Contents::object, GFxValue::Contents::number, GFxValue::contents: GUESS(low)
// GFxValue::kNumber: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::kArray, GFxValue::kDisplayObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::objectInterface, GFxValue::type, GFxValue::value: GUESS(low)
#pragma once

#include <cstdint>

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectAddRef(GFxValue* a_value, void* a_object);   // callee at 0xcf6830
        void ObjectRelease(GFxValue* a_value, void* a_object);  // callee at 0xcf6890
        bool SetMember(void* a_data, const char* a_name, const GFxValue& a_value, bool a_isDObj);  // callee at 0xcf8350
        bool GetElement(void* a_data, std::uint32_t a_idx, GFxValue* a_val) const;                 // callee at 0xcf5820
    };

    // What a value holds, for copying it whatever its type is.
    union Contents
    {
        void* object;
        double number;
    };

    static constexpr std::uint32_t kManagedBit = 6;
    static constexpr std::uint32_t kNumber = 3;  // the type of a number
    static constexpr std::uint32_t kArray = 7;  // the type of an array
    static constexpr std::uint32_t kDisplayObject = 8;  // the type of a clip on the stage
    static constexpr std::uint32_t kTypeMask = 0x8F;  // the type without its flag bits

    // Starts as the undefined value.
    GFxValue() :
        objectInterface(nullptr),
        type(0)
    {}

    // Copies the value and takes a reference of its own.
    GFxValue(const GFxValue& a_other) :
        objectInterface(nullptr),
        type(a_other.type),
        contents(a_other.contents)
    {
        if (a_other.IsManaged()) {
            objectInterface = a_other.objectInterface;
            objectInterface->ObjectAddRef(this, value);
        }
    }

    ~GFxValue()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value);
            objectInterface = nullptr;
        }
    }

    bool IsManaged() const { return ((type >> kManagedBit) & 1) != 0; }

    // Whether the value is a script array.
    bool IsArray() const { return (type & kTypeMask) == kArray; }

    // Gives the held reference back.
    void ReleaseManaged()
    {
        objectInterface->ObjectRelease(this, value);
        objectInterface = nullptr;
    }

    // Turns the value into a number.
    void SetNumber(double a_number)
    {
        if (IsManaged()) {
            ReleaseManaged();
        }
        type = kNumber;
        number = a_number;
    }

    // Sets a named member of the script object.
    bool SetMember(const char* a_name, const GFxValue& a_value) const
    {
        return objectInterface->SetMember(value, a_name, a_value, (type & kTypeMask) == kDisplayObject);
    }

    // Reads one element of the script array.
    bool GetElement(std::uint32_t a_index, GFxValue* a_result) const
    {
        return objectInterface->GetElement(value, a_index, a_result);
    }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t type;                // 08
    std::uint32_t unk0C;               // 0C
    union
    {
        void* value;    // 10
        double number;  // 10
        Contents contents;  // 10
    };
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");
