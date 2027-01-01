// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc5e990 StructArrayImplementation::AddMember
// CI hash: 0xc5e990 ?AddMember@StructArrayImplementation@@QEAAHAEBUDeclaredMember@@H@Z
// Adapted bodies: none
#include "StructArrayImplementation_c5e990.h"

// Adds the array of one more member and fills it with the default value of the member.
std::int32_t StructArrayImplementation::AddMember(const DeclaredMember& a_member, std::int32_t a_size)
{
    if (a_member.kind == kNone) {
        return -1;
    }
    MemberValues& added = ExpandOneConstructed(members, *allocator);
    added.name = a_member.name;
    const char*      className = a_member.type->className;
    WorldClasses*    classes = elementClass->GetWorld()->classes;
    hkDataClassImpl* memberClass = className ? classes->byName.Find(className, nullptr) : nullptr;
    added.values = CreateArray(allocator, a_member.kind, memberClass, a_member.tupleSize, 0);
    added.values->AddReference();
    added.values->SetSize(a_size);

    // A structure member gets an object for every element even without a default.
    if (a_member.defaultValue || a_member.kind == kStruct) {
        for (std::int32_t i = 0; i < a_size; ++i) {
            if (a_member.kind == kByte || a_member.kind == kInt) {
                added.values->SetInt(i, *static_cast<const std::int64_t*>(a_member.defaultValue));
            } else if (a_member.kind == kReal) {
                added.values->SetReal(i, *static_cast<const float*>(a_member.defaultValue));
            } else if (a_member.kind == kVector4 || a_member.kind == kVector8 || a_member.kind == kVector12 || a_member.kind == kVector16) {
                added.values->SetVector(i, static_cast<const float*>(a_member.defaultValue));
            } else if (a_member.kind == kStruct) {
                hkDataObject object = NewElementObject(memberClass);
                added.values->SetObject(i, object.impl);
            } else if (a_member.kind == kText) {
                added.values->SetText(i, static_cast<const char*>(a_member.defaultValue));
            }
        }
    }
    return members._size - 1;
}
