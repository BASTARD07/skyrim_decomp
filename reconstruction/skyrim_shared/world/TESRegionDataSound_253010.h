// Source exposure: mixed (community declarations; the executable's RTTI; the contributor-owned pack).
// Code origin: original; the listing, the executable's RTTI and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionDataSound: EXE_RTTI
// TESRegionDataSound::sounds, BSTArray, ::begin, ::end, ::empty, TESRegionDataSound::Sound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::_data, ::_capacity, ::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares them in BSTArrayHeapAllocator and BSTArrayBase, which this stand-in folds into one class
// TESRegionDataSound::ClearSounds, BSTArray::ReleaseStorage, TESRegionDataSound::unk08, Sound::unk00: GUESS(low); the listing frees each 16-byte record and then the array storage
// Community source: BSTArray::begin resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:489 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
#pragma once

#include <cstdint>
#include <cstddef>

template <class T>
class BSTArray
{
public:
    bool empty() const noexcept { return _size == 0; }

    T* begin() noexcept { return empty() ? nullptr : _data; }
    T* end() noexcept { return empty() ? nullptr : _data + _size; }

    // ReleaseStorage: GUESS(low); out of line in the image.
    void ReleaseStorage();

    // Free the array's storage if it has any.
    void clear()
    {
        if (_data) {
            ReleaseStorage();
            _size = 0;
        }
    }

    T* _data;                // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};

class TESRegionDataSound
{
public:
    // A 16-byte record the region owns.
    struct Sound
    {
        std::uint8_t unk00[0x10];  // 00
    };
    static_assert(sizeof(Sound) == 0x10, "Sound size");

    virtual ~TESRegionDataSound();  // 00

    void ClearSounds();

    std::uint8_t unk08[0x10];  // 08
    BSTArray<Sound*> sounds;   // 18
};
static_assert(offsetof(TESRegionDataSound, sounds) == 0x18, "TESRegionDataSound::sounds offset");
