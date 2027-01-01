// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: original path layout using the shared morph and reference types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obje78a20, Functione78a20, HitPathBuffer, Path, PageList, tolerance, scale, edges, points, contours, low, high, width, height, last, flags, mode, SetTolerance, Reset, Apply, Hit, buffer, point, precise, character, ref, box, path, group, i, data, size, capacity: GUESS(low) STANDIN; the reset view leaves the initial tolerance and arrays opaque
// Morph_e7abc0, TransformRef, HitBounds, HitCharacter, HitTransform, Functione784b0: declared and labelled by the included headers.
// The community types are credited in Obje78a20.cpp and declared in GRefCountImplCore.h and GRectF.h.
#pragma once
#include "Morph_e7abc0.h"
#include "thirdparty/scaleform/GRefCountImplCore.h"

struct Obje78a20 : Morph_e7abc0
{
    struct PageList
    {
        void* data = nullptr;
        std::size_t size = 0;
        std::size_t capacity = 0;
    };
    struct Path
    {
        float scale = 1.0f;
        float tolerance = 0.0625f;
        PageList edges; // 08
        PageList points; // 20
        PageList contours; // 38
        int low = 0x7fffffff;
        int high = -0x7fffffff;
        float width = 1.0f;
        float height = 1.0f;
        float last = 0.0f;
        unsigned flags = 0;
        void SetTolerance(float); // callee at 0xe636a0
        void Reset(); // callee at 0xe62ae0
        void Apply(HitTransform*); // callee at 0xe26920
        bool Hit(float, float, bool); // callee at 0xe630a0
    };
    struct HitPathBuffer : GRefCountNTSImpl
    {
        ~HitPathBuffer() override;
        Path path; // 10
        bool mode = false; // 78
    };
    bool Functione78a20(const GPointF& point, bool precise, HitCharacter* character);
};
static_assert(sizeof(Obje78a20::HitPathBuffer) == 0x80, "path buffer size");
