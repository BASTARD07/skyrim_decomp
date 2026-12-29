// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape, hkpShape::GetContainer, hkpShape::userData, hkpShape::type, hkpShapeType, hkpShapeContainer, hkpShapeContainer::GetChildShape, hkpShapeContainer::GetNumChildShapes, hkpShapeContainer::GetFirstKey, hkpShapeContainer::GetNextKey, hkpShapeContainer::GetCollisionFilterInfo, hkpShapeCollection, bhkShape, bhkShape::referencedObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// kCollection8, kBvTree9, kMopp10, kInvalidKey: GUESS(low); the kinds tested here, their names are not confirmed
// GetShapeAtKeys1051b70, FindLastKey1051b70, a_shape, a_keys, a_numKeys, a_key, a_buffer, a_lastLevel: GUESS(low)
// shape, wrapper, level, key, collection, children, found, last, Slot01, Slot02, Slot03, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkpShape;

// The game's own object around a shape.
class bhkShape
{
public:
    std::uint64_t   unk00[2];          // 00
    const hkpShape* referencedObject;  // 10
};

// Something that holds shapes under keys.
class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();                                                      // 00
    virtual std::int32_t    GetNumChildShapes() const;                                 // 01
    virtual std::uint32_t   GetFirstKey() const;                                       // 02
    virtual std::uint32_t   GetNextKey(std::uint32_t a_key) const;                     // 03
    virtual std::uint32_t   GetCollisionFilterInfo(std::uint32_t a_key) const;         // 04
    virtual const hkpShape* GetChildShape(std::uint32_t a_key, void* a_buffer) const;  // 05
};

enum class hkpShapeType : std::int32_t
{
    kCollection8 = 8,
    kBvTree9 = 9,
    kMopp10 = 10
};

class hkpShape
{
public:
    virtual ~hkpShape();                                    // 00
    virtual void                     Slot01();              // 01
    virtual void                     Slot02();              // 02
    virtual void                     Slot03();              // 03
    virtual const hkpShapeContainer* GetContainer() const;  // 04

    std::uint64_t   unk08;     // 08
    const bhkShape* userData;  // 10
    hkpShapeType    type;      // 18
};
static_assert(offsetof(hkpShape, type) == 0x18, "hkpShape::type offset");
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

// A shape that holds others.
class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
};

constexpr std::uint32_t kInvalidKey = 0xFFFFFFFF;

const hkpShape* GetShapeAtKeys1051b70(const hkpShape* a_shape, const std::uint32_t* a_keys, std::uint32_t a_numKeys, void* a_buffer, std::uint32_t a_lastLevel);  // compared: 0x1051b70
