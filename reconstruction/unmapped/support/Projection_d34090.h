// Source exposure: mixed (pinned image listing and merged GFxMovieRoot_d49870.h, GFxMovieRoot_d46a20.h and FreeFunction_d4a890.h)
// Code origin: original reconstruction from the pinned image, using the viewport and matrix declarations in the merged headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GViewport, GetViewport, GViewport::bufferWidth, GViewport::bufferHeight, GViewport::left, GViewport::top, GViewport::width, GViewport::height, GViewport::scissorLeft, GViewport::scissorTop, GViewport::scissorWidth, GViewport::scissorHeight, GViewport::scale, GViewport::aspectRatio, GViewport::flags: CRASHLOGGER_PDB(59818@2026.10.24); via GFxMovieRoot_d49870.h
// Projection_d34090, Rect, Quad, Root, Character, Matrix, GetBounds, GetQuad, GetFrame, GetRoot, GetWorldMatrix3D, GetViewMat, GetProjMat: GUESS(low)
// left, top, right, bottom, points, projection, view, parent, matrix, frame, port, world, result, inherit, depth, unk08, unk38: GUESS(low)
// Combine, Multiply, FetchView, FetchProjection, input, before, next, first, second, elements, Point, x, y, Slot*: GUESS(low)
#pragma once

#include "thirdparty/scaleform/GFxMovieRoot_d49870.h"

struct Projection_d34090
{
    struct Matrix
    {
        Matrix();  // callee at 0xd02350
        void Multiply(const Matrix& first, const Matrix& second);  // callee at 0xd015b0

        void Combine(const Matrix& next)
        {
            Matrix before(*this);
            Multiply(before, next);
        }

        float elements[4][4];
    };

    struct Rect
    {
        float left;
        float top;
        float right;
        float bottom;
    };

    struct Quad
    {
        struct Point
        {
            float x;
            float y;
        };
        Point points[4];
    };

    struct Root
    {
        virtual void Slot00();  // 00
        virtual void Slot01();  // 01
        virtual void Slot02();  // 02
        virtual void Slot03();  // 03
        virtual void Slot04();  // 04
        virtual void Slot05();  // 05
        virtual void Slot06();  // 06
        virtual void Slot07();  // 07
        virtual void Slot08();  // 08
        virtual void Slot09();  // 09
        virtual void Slot0A();  // 0A
        virtual void Slot0B();  // 0B
        virtual void Slot0C();  // 0C
        virtual void Slot0D();  // 0D
        virtual void Slot0E();  // 0E
        virtual void Slot0F();  // 0F
        virtual void Slot10();  // 10
        virtual void Slot11();  // 11
        virtual void Slot12();  // 12
        virtual void Slot13();  // 13
        virtual void Slot14();  // 14
        virtual void Slot15();  // 15
        virtual void Slot16();  // 16
        virtual void Slot17();  // 17
        virtual void Slot18();  // 18
        virtual void Slot19();  // 19
        virtual void GetViewport(GViewport* port);  // 1A
        virtual void Slot1B();  // 1B
        virtual void Slot1C();  // 1C
        virtual void Slot1D();  // 1D
        virtual void Slot1E();  // 1E
        virtual void GetFrame(Rect* frame);  // 1F

        unsigned char unk08[0xF8];
        const Matrix* projection;
        const Matrix* view;
    };

    struct Character
    {
        virtual void Slot00();  // 00
        virtual void Slot01();  // 01
        virtual void Slot02();  // 02
        virtual void Slot03();  // 03
        virtual void Slot04();  // 04
        virtual void Slot05();  // 05
        virtual void Slot06();  // 06
        virtual void Slot07();  // 07
        virtual void Slot08();  // 08
        virtual void Slot09();  // 09
        virtual void Slot0A();  // 0A
        virtual void Slot0B();  // 0B
        virtual void Slot0C();  // 0C
        virtual void Slot0D();  // 0D
        virtual void GetQuad(Quad* result, const Matrix* matrix, bool depth);  // 0E
        virtual void GetBounds(Rect* result, const Matrix* matrix, bool depth);  // 0F
        virtual void Slot10();  // 10
        virtual void Slot11();  // 11
        virtual void Slot12();  // 12
        virtual void Slot13();  // 13
        virtual void Slot14();  // 14
        virtual Root* GetRoot();  // 15

        void GetWorldMatrix3D(Matrix* world);  // callee at 0xd35810
        const Matrix* GetProjMat(bool inherit);  // callee at 0xd33fa0
        const Matrix* GetViewMat(bool inherit);  // callee at 0xd35730

        const Matrix* FetchView()
        {
            if (view) {
                return view;
            }
            if (parent) {
                return parent->GetViewMat(true);
            }
            return GetRoot() ? GetRoot()->view : nullptr;
        }

        const Matrix* FetchProjection()
        {
            if (projection) {
                return projection;
            }
            if (parent) {
                return parent->GetProjMat(true);
            }
            return GetRoot() ? GetRoot()->projection : nullptr;
        }

        unsigned char unk08[0x28];
        Character* parent;
        unsigned char unk38[0x40];
        const Matrix* projection;
        const Matrix* view;
    };
    static_assert(offsetof(Character, view) == 0x80, "view offset");
    static_assert(offsetof(Root, projection) == 0x100, "projection offset");
};
