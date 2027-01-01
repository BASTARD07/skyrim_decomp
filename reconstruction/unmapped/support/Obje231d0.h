// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: original mesh construction using the shared shape iterator and rasterizer.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obje231d0, Functione231d0, Settings, Cursor, Read, NextEdge, Disabled, Build, Skip, SetBounds, Finish, Tolerance, Release, Reset, styles, count, mode, owner, path, buffer, scale, threshold, settings, ratio, mesh, flags, options, current, memory, enabled, bounds, GetStyles, info, storage, Style: GUESS(low) STANDIN; build a mesh from runs of shape records
// ShapePath_e25f90 and its members: declared and labelled in FreeFunction_e25f90.h.
// Obje68510, GlyphRasterizer, unk10, unk68, AllocInfo, GMemory, pGlobalHeap: labelled by Obje68510.h and its includes.
#pragma once
#include "Obje68510.h"
#include "FreeFunction_e25f90.h"
// TextObject_e64220 and PathScalere68470::Bounds are labelled in their headers.
#include "TextObject_e64220.h"
#include "PathScalere68470.h"
#include <new>

struct Obje231d0
{
    struct Settings
    {
        unsigned char unk00[0x20];
        float ratio; // 20
        unsigned flags; // 24
        unsigned unk28;
        unsigned options; // 2C
        // Extract the second mesh option.
        bool Disabled() const { return (options >> 9) & 1; }
    };
    struct Style;
    // 0xe68470 computes the scale fields in the shared object's prefix.
    static void SetBounds(TextObject_e64220*, const PathScalere68470::Bounds*, float); // 0xe68470
    static void Build(TextObject_e64220*, GlyphRasterizer*, Style*, unsigned, void*, Settings*); // 0xe646c0
    struct Cursor : ShapePath_e25f90
    {
        explicit Cursor(Obje231d0*); // 0xe24b00
        // The shared constructor names this storage GlyphRasterizer. The reader
        // at 0xe25f90 describes its vertex pages as Tessellator_e25f90.
        void Read(GlyphRasterizer*); // 0xe25f90
        // Move to the first record in the following group.
        void Skip()
        {
            if (status34 == 1) {
                return;
            }
            if (status34 == 2) {
                do {
                    Advance_e2a5f0();
                } while (status34 == 3);
                return;
            }
            if (!(status34 & 0x80)) {
                do {
                    Advance_e2a5f0();
                } while (status34 == 3);
            }
            while (NextEdge()) {
            }
        }
        // Advance the pen across one edge, leaving the following non-edge for the caller.
        bool NextEdge()
        {
            if (!HasEdge()) {
                return false;
            }
            switch (status34) {
            case 0x84:
                x40 += lineX78;
                y44 += lineY7C;
                break;
            case 0x85:
                x40 += anchorX70 + controlX68;
                y44 += anchorY74 + controlY6C;
                Advance_e2a5f0();
                return true;
            }
            Advance_e2a5f0();
            return true;
        }
    };
    static void Release(Obje68510*); // 0xcf3270
    static void Finish(GlyphRasterizer*, float); // 0xe632a0
    static void Reset(GlyphRasterizer*); // 0xe62ae0
    static void Tolerance(GlyphRasterizer*, float); // 0xe636a0
    virtual ~Obje231d0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual Style* GetStyles(unsigned*); // 09
    PathScalere68470::Bounds bounds; // 08
    unsigned char unk18[0x18];
    TextObject_e64220* mesh; // 30
    unsigned char flags; // 38
    void Functione231d0(float scale, Settings* settings, float ratio);
};
