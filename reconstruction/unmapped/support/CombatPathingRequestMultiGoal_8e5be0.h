// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadBuffer8e5be0, PathingStreamLoad7abae0, PathingLocation11b81e0, Goal8e5be0, GoalArray8e8a90, PathingRequest8e51e0, CombatPathingRequestMultiGoal_8e5be0: GUESS(low) STANDIN
// Function637e10, Function637e70, a_data, a_size, a_swapSize, Load, a_value, a_buffer, buffer, unk00, Function11b81e0, a_stream, location, unk30, unk34, unk38, unk3C, Function8e8a90, data, capacity, unk0C, size, unk14, Function8e51e0, unk000, LoadGame, goals, unk130, unk148, stream, count, i, goal: GUESS(low)
#pragma once

#include <cstdint>

class LoadBuffer8e5be0
{
public:
    std::uint32_t Function637e10();
    void Function637e70(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);

    template <class T>
    void Load(T& a_value)
    {
        Function637e70(&a_value, sizeof(T), sizeof(T));
    }
};

// guess: lets a path read itself from the save buffer.
class PathingStreamLoad7abae0
{
public:
    explicit PathingStreamLoad7abae0(LoadBuffer8e5be0* a_buffer);
    virtual ~PathingStreamLoad7abae0();  // 00

    LoadBuffer8e5be0* buffer;  // 08
};

class PathingLocation11b81e0
{
public:
    void Function11b81e0(PathingStreamLoad7abae0* a_stream);

    std::uint8_t unk00[0x30];  // 00
};

struct Goal8e5be0
{
    PathingLocation11b81e0 location;  // 00
    float unk30;                      // 30
    std::uint32_t unk34;              // 34
    float unk38;                      // 38
    std::uint32_t unk3C;              // 3C
};

class GoalArray8e8a90
{
public:
    void Function8e8a90(std::uint32_t a_size);

    Goal8e5be0* data;        // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

class PathingRequest8e51e0
{
public:
    void Function8e51e0(LoadBuffer8e5be0* a_buffer);

    std::uint8_t unk000[0x118];  // 000
};

class CombatPathingRequestMultiGoal_8e5be0 : public PathingRequest8e51e0
{
public:
    void LoadGame(LoadBuffer8e5be0* a_buffer);

    GoalArray8e8a90 goals;      // 118
    std::uint8_t unk130[0x18];  // 130
    std::uint32_t unk148;       // 148
};
