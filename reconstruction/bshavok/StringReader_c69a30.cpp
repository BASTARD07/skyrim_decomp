// Source exposure: mixed (the pinned image listing; through StringReader_c69a30.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc69a30 StringReader::ReadClass
// Adapted bodies: none.
#include "StringReader_c69a30.h"

// Reads the description of a class from the file and makes the class in the data world.
hkResult StringReader::ReadClass()
{
    ClassCinfo info;
    info.name = ReadString();
    info.version = ReadLength();
    if (world->getType().value == 0) {
        return hkResult::kFailure;
    }
    const std::int32_t parentIndex = ReadLength();
    info.parent = parentIndex >= 0 && classes._data[parentIndex] ? classes._data[parentIndex]->getName() : nullptr;
    const std::int32_t numMembers = ReadLength();
    info.members.SetSize(numMembers);
    for (std::int32_t i = 0; i < info.members._size; ++i) {
        MemberCinfo& member = info.members._data[i];
        member.name = ReadString();
        member.type = ReadInt();
        member.tupleSize = (member.type & 0x20) ? ReadLength() : 0;
        member.className = ((member.type & 0xF) == 8 || (member.type & 0xF) == 9) ? ReadString() : nullptr;
        if (member.className) {
            world->findClass(member.className);  // NOTE: original does not use the result; guess: the search makes the class known to the world
        }
    }
    classes.PushValue(world->newClass(info));
    return hkResult::kSuccess;
}
