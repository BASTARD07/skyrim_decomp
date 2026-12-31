// Source exposure: mixed (the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb8cb50 Functionb8cb50
// Adapted bodies: none
// GetPoints, GetProperties, CopyWords, a_atom, a_count, source, to, from, point, sourcePoint, property, sourceProperty, stride, i: GUESS(low)
#include "FreeFunction_b8cb50.h"

// The contacts, right behind the head.
static inline ContactPointb8cb50* GetPoints(ContactAtom* a_atom)
{
    return reinterpret_cast<ContactPointb8cb50*>(a_atom + 1);
}

// The properties, behind the room for all contacts.
static inline std::uint8_t* GetProperties(ContactAtom* a_atom)
{
    return reinterpret_cast<std::uint8_t*>(GetPoints(a_atom) + a_atom->numReservedContactPoints);
}

// Copies a number of 32-bit words.
static inline void CopyWords(void* a_target, const void* a_source, std::int32_t a_count)
{
    const auto* from = static_cast<const std::uint32_t*>(a_source);
    auto*       to = static_cast<std::uint32_t*>(a_target);
    for (std::int32_t i = 0; i < a_count; ++i) {
        *to++ = *from++;
    }
}

// Copies the contacts and their properties.
void Functionb8cb50(ContactAtom* a_target, const ContactAtom* a_source)
{
    ContactAtom* const source = const_cast<ContactAtom*>(a_source);
    // The settings go over in two blocks of 16 bytes.
    reinterpret_cast<InfoBlocksb8cb50&>(a_target->info) = reinterpret_cast<const InfoBlocksb8cb50&>(a_source->info);
    a_target->numContactPoints = a_source->numContactPoints;

    ContactPointb8cb50*       point = GetPoints(a_target);
    const ContactPointb8cb50* sourcePoint = GetPoints(source);
    std::uint8_t*             property = GetProperties(a_target);
    const std::uint8_t*       sourceProperty = GetProperties(source);
    const std::int32_t        stride = a_source->contactPointPropertiesStriding;
    for (std::int32_t i = 0; i < a_source->numContactPoints; ++i) {
        *point++ = *sourcePoint++;
        CopyWords(property, sourceProperty, stride >> 2);
        property += stride;
        sourceProperty += stride;
    }
}
