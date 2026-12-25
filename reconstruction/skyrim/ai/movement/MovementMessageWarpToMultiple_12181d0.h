// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names and layout; sibling sources; sibling symbol names; the pinned image listing).
// Code origin: MovementMessageWarpToMultiple::Read drafted from the pinned image listing before the cited sibling body (:534) was read; that the array read is a function of the stream follows that body; the inlined array resize follows this project's merged unit bscore/BSTArray_4f3df0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_6_o2.cpp:618
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_6_o2.cpp:534
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_c_o2.cpp:829
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_a_f4.cpp:40 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (the accessor shape follows CommonLibSSE-NG as labelled below; MIT)
// MovementMessage, MovementMessageWarpToLocation, MovementMessageWarpToMultiple, BSTArray, BSTArrayBase, BSTArrayHeapAllocator: EXE_RTTI
// MovementReadStream::ReadArray, a_array, MovementMessageWarpToMultiple::Read, MovementMessage::Read, MovementMessage::Write, MovementMessage::Slot01, a_stream, MovementReadStream, MovementReadStream::Slot01, MovementReadStream::Slot02, MovementReadStream::Slot03, MovementReadStream::ReadUInt32, a_value, unk0C, unk2C, unk4C: GUESS(low); the slots follow the calls in the listing
// refCount, BSPathingLocation, BSPathingLocation::location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit MovementMessageWarpToLocation_1217c60.h
// BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// Location, EulerAngles: SYMBOLS(fo4-pdb); as in the merged unit MovementMessageWarpToLocation_1217d70.h
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// warpTargets: GUESS(low); the name the merged unit MovementMessageWarpToMultiple.h gives it
// BSTArray::Resize, BSTArrayHeapAllocator::Reserve, BSTArrayHeapAllocator::Grow, BSTArray::Clear, Reserve::a_size, Grow::a_size, Resize::a_size, a_used, a_front, a_shift, a_stride: GUESS(low); as in the merged unit bscore/BSTArray_4f3df0.h; Clear is a step of its own as in the cited sibling
// BSTArray::ConstructDefaultItems, MovementMessageWarpToLocationArray::start, MovementMessageWarpToLocationArray::count (parameters of the BSTArray function here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray::DestructItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unit bscore/BSTArray_1218440.h gives this name to the callee at 0x1218440, which the listing uses for the items an array gains
// _data, _capacity, _size, BSTArray::operator[], BSTArray::data, a_pos: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
class BSTArray;

// The stream a message reads itself from.
class MovementReadStream
{
public:
    virtual ~MovementReadStream();                     // 00
    virtual void Slot01();                             // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual void ReadUInt32(std::uint32_t* a_value);  // 04

    template <class T>
    void ReadArray(BSTArray<T>& a_array);
};

class BSTArrayHeapAllocator
{
public:
    bool Reserve(std::uint32_t a_size, std::uint32_t a_stride);  // callee at 0xce0cd0
    bool Grow(std::uint32_t a_size, std::uint32_t a_used, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_stride);  // callee at 0xce0d50

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // The first element.
    T* data() const { return static_cast<T*>(_data); }
    // The element at a position.
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }

    // Destroys every element but keeps the storage.
    void Clear()
    {
        T* item = data();
        if (item) {
            const std::uint32_t count = _size;
            for (std::uint32_t i = 0; i < count; ++i, ++item) {
                item->~T();
            }
            _size = 0;
        }
    }

    // Changes the number of elements; false when the storage could not grow.
    bool Resize(std::uint32_t a_size)
    {
        bool result = true;
        if (a_size == 0) {
            Clear();
        } else if (a_size != _size) {
            if (a_size > _capacity) {
                result = _capacity == 0 ? Reserve(a_size, sizeof(T)) : Grow(a_size, _size, 0, 0, sizeof(T));
                if (result) {
                    ConstructDefaultItems(_size, a_size - _size);
                }
            } else if (a_size < _size) {
                DestructItems(a_size, _size - a_size);
            } else {
                ConstructDefaultItems(_size, a_size - _size);
            }
        }
        if (result) {
            _size = a_size;
        }
        return result;
    }

    void ConstructDefaultItems(std::uint32_t start, std::uint32_t count);  // callee at 0x1218440
    void DestructItems(std::uint32_t start, std::uint32_t count);          // callee at 0x1218480
};

// Reads the number of elements, makes room for them and lets each element read itself.
template <class T>
void MovementReadStream::ReadArray(BSTArray<T>& a_array)
{
    std::uint32_t count;
    ReadUInt32(&count);
    a_array.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_array[i].Read(this);
    }
}

class MovementMessage
{
public:
    virtual ~MovementMessage();                      // 00
    virtual void Slot01();                           // 01
    virtual void Write(void* a_stream);              // 02
    virtual void Read(MovementReadStream* a_stream);  // 03

    std::int32_t  refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The cell or world space a location lies in; its own members are not declared.
class BSPathingCell;

// A point on the navigation mesh.
class BSPathingLocation
{
public:
    ~BSPathingLocation();  // declared only

    NiPoint3       location;          // 00
    std::uint32_t  unk0C;             // 0C
    void*          navMeshInfo;       // 10
    void*          navMeshInfoArray;  // 18
    BSPathingCell* pathingCell;       // 20
    std::uint16_t  triangle;          // 28
    std::uint8_t   flags;             // 2A
    std::uint8_t   clientData;        // 2B
    std::uint32_t  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Tells an actor to appear at a place, facing a given way.
class MovementMessageWarpToLocation : public MovementMessage
{
public:
    BSPathingLocation Location;     // 10
    NiPoint3          EulerAngles;  // 40
    std::uint32_t     unk4C;        // 4C
};
static_assert(offsetof(MovementMessageWarpToLocation, EulerAngles) == 0x40, "EulerAngles offset");
static_assert(sizeof(MovementMessageWarpToLocation) == 0x50, "MovementMessageWarpToLocation size");

class MovementMessageWarpToMultiple : public MovementMessage
{
public:
    void Read(MovementReadStream* a_stream) override;  // 03, compared: 0x12181d0

    BSTArray<MovementMessageWarpToLocation> warpTargets;  // 10
};
static_assert(offsetof(MovementMessageWarpToMultiple, warpTargets) == 0x10, "warpTargets offset");
