// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Reference2e5470, HasContainer, Container2e5470, Object2e5470, GetContainer, actorContainer, HasBit14, HasBit5, a_reference, baseObject, container, flags, formType, hasContainer, kActorBase, kContainer, unk00, unk14, unk1B, unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Container2e5470
{
    std::uint8_t unk00[0x18];  // 00
};

struct Object2e5470
{
    static constexpr std::uint8_t kContainer = 0x1C;
    static constexpr std::uint8_t kActorBase = 0x2B;

    // Gives the container part of the kinds of object that have one.
    const Container2e5470* GetContainer() const
    {
        switch (formType) {
        case kContainer:
            return &container;
        case kActorBase:
            return &actorContainer;
        default:
            return nullptr;
        }
    }

    std::uint8_t    unk00[0x1A];     // 00
    std::uint8_t    formType;        // 1A
    std::uint8_t    unk1B[0x15];     // 1B
    Container2e5470 container;       // 30
    std::uint8_t    unk48[0x40];     // 48
    Container2e5470 actorContainer;  // 88
};
static_assert(offsetof(Object2e5470, actorContainer) == 0x88, "Object2e5470::actorContainer offset");

class Reference2e5470
{
public:
    // Tells whether a reference with neither of two flags has a container.
    static bool HasContainer(const Reference2e5470* a_reference);  // compared: 0x2e5470

    bool HasBit5() const { return (flags >> 5) & 1; }
    bool HasBit14() const { return (flags >> 14) & 1; }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t flags;        // 10
    std::uint8_t  unk14[0x2C];  // 14
    Object2e5470* baseObject;   // 40
};
static_assert(offsetof(Reference2e5470, baseObject) == 0x40, "Reference2e5470::baseObject offset");
