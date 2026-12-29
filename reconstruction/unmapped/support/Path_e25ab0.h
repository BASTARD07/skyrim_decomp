// Source exposure: binary-analysis (pinned image listing)
// Code origin: original reconstruction from the pinned image
// SPDX-License-Identifier: CC0-1.0
// Path_e25ab0, Edges_e25ab0, Edge_e25ab0, Reserve, Resize, Append, Magnitude, Width: GUESS(low)
// x, y, dx, dy, ax, ay, straight, edges, size, capacity, data, owner, requested, count, lines, curves, bits, value, edge, width: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdlib>

struct Edge_e25ab0
{
    int dx;
    int dy;
    int ax;
    int ay;
    bool straight;
};

struct Edges_e25ab0
{
    Edge_e25ab0* data;
    std::size_t size;
    std::size_t capacity;

    void Reserve(const void* owner, std::size_t requested);  // 0xe2b2d0

    void Resize(std::size_t requested)
    {
        if (requested < size) {
            if (requested < capacity / 2) {
                Reserve(this, requested);
            }
        } else if (requested >= capacity) {
            Reserve(this, requested + requested / 4);
        }
        size = requested;
    }

    void Append(const Edge_e25ab0& edge)
    {
        Resize(size + 1);
        data[size - 1] = edge;
    }
};

// A path that accumulates relative coordinates.
struct Path_e25ab0
{
    unsigned char unk00[0x14];
    int x;
    int y;
    Edges_e25ab0 edges;
    unsigned count;
    unsigned curves;
    unsigned lines;
    unsigned char bits;

    static unsigned Magnitude(int value)
    {
        return value == 0 ? 0 : 2u * std::abs(value);
    }

    static unsigned Width(unsigned value)
    {
        if (value < 0x8000u) {
            if (value < 0x80u) {
                if (value < 0x8u) {
                    if (value < 0x2u) {
                        return value >= 1u;
                    }
                    return value < 0x4u ? 2 : 3;
                }
                if (value < 0x20u) {
                    return value < 0x10u ? 4 : 5;
                }
                return value < 0x40u ? 6 : 7;
            }
            if (value < 0x800u) {
                if (value < 0x200u) {
                    return value < 0x100u ? 8 : 9;
                }
                return value < 0x400u ? 10 : 11;
            }
            if (value < 0x2000u) {
                return value < 0x1000u ? 12 : 13;
            }
            return value < 0x4000u ? 14 : 15;
        }
        if (value < 0x800000u) {
            if (value < 0x80000u) {
                if (value < 0x20000u) {
                    return value < 0x10000u ? 16 : 17;
                }
                return value < 0x40000u ? 18 : 19;
            }
            if (value < 0x200000u) {
                return value < 0x100000u ? 20 : 21;
            }
            return value < 0x400000u ? 22 : 23;
        }
        if (value < 0x8000000u) {
            if (value < 0x2000000u) {
                return value < 0x1000000u ? 24 : 25;
            }
            return value < 0x4000000u ? 26 : 27;
        }
        if (value < 0x20000000u) {
            return value < 0x10000000u ? 28 : 29;
        }
        if (value < 0x40000000u) {
            return 30;
        }
        return value < 0x80000000u ? 31 : 32;
    }
};
