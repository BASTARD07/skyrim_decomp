// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ShadowLightArray, ShadowObjectArray: GUESS(low); counted references appended out of line
#pragma once

#include <cstdint>

class BSLight;
class NiAVObject;

struct ShadowLightArray
{
    void Append(BSLight* a_light);

    void* _data;
    std::uint32_t _capacity;
    std::uint32_t unknown0C;
    std::uint32_t _size;
    std::uint32_t unknown14;
};

struct ShadowObjectArray
{
    void Append(NiAVObject* a_object);

    void* _data;
    std::uint32_t _capacity;
    std::uint32_t unknown0C;
    std::uint32_t _size;
    std::uint32_t unknown14;
};
