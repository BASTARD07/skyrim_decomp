// Source exposure: mixed (pinned image, community, sibling and symbol names via the included array header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArray, BSTArrayHeapAllocator: from the included header, labelled there
// Function85b510, Ring85b510, Request85b510, Sector85b510, kPi85b510, kTurn85b510, Wrap85b510, angle, width, start, end, center, span, occupant, distance, request, ring, sectors, sector, Occupy, Fits: GUESS(low) STANDIN; distances wrap around a full circle
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include <cmath>

constexpr float kPi85b510 = 3.14159265f;
constexpr float kTurn85b510 = 2.0f * kPi85b510;

// Bring a boundary angle into the interval from zero to one turn.
inline float Wrap85b510(float angle)
{
    while (angle < 0.0f) {
        angle += kTurn85b510;
    }
    while (angle > kTurn85b510) {
        angle -= kTurn85b510;
    }
    return angle;
}

struct Request85b510
{
    std::uint8_t unk00[0x18];
    float angle;  // 18
    float width;  // 1C
};

struct Sector85b510
{
    float angle;
    float width;
    float start;
    float end;
    Request85b510* occupant;

    // Initialize an unoccupied sector around its center.
    Sector85b510(float center, float span) :
        angle(center), width(span), start(Wrap85b510(center - span * 0.5f)),
        end(Wrap85b510(center + span * 0.5f)), occupant(nullptr)
    {}

    // Determine whether the requested angular span fits around the chosen direction.
    bool Fits(const Request85b510& request) const
    {
        float distance = request.angle - angle;
        // NOTE: original skips wrapping coincident directions and handles each sign separately.
        if (distance != 0.0f) {
            if (distance < 0.0f) {
                if (distance <= -kPi85b510) {
                    distance += kTurn85b510;
                }
            } else if (distance > kPi85b510) {
                distance = kTurn85b510 - distance;
            }
        }
        return width - 2.0f * std::fabs(distance) > request.width;
    }
};

struct Ring85b510
{
    std::uint64_t unk00;
    BSTArray<Sector85b510, BSTArrayHeapAllocator> sectors;  // 08

    void Occupy(Request85b510* request, unsigned index);  // callee at 0x85b980
};

bool Function85b510(Ring85b510* ring, Request85b510* request);
