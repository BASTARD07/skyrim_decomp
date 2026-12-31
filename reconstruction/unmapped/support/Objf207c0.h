// Source exposure: mixed (pinned image analysis and project headers with community and sibling declarations, labelled there).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Objf207c0, Query, Hit, Geometry, Handler: GUESS(low) STANDIN; ray query settings, result and dispatch interfaces.
// pickType, sortType, intersectType, frontOnly, observeAppCullFlag: CRASHLOGGER_PDB(59818@2026.10.24); fields from NiPick.
// Pick, PickNode, AddHit, IsType, kSkipNode, kFixedBound, g_geometryType, g_markerType, g_handler, g_testMarkers: GUESS(low); inferred from branch conditions.
// NiRTTI, baseRTTI: via gamebryo/nimain/NiRTTI_805e0.h, labelled there.
// modelBound, properties, skin, object, point, normal, distance, count, unk0C, unk12, origin, direction, query, node, geometry, offset, hit, link, type, slot placeholders: GUESS(low)
// NiBound, NiAVObject, NiNode, NiPoint3, NiObject, Ownerf25140 and RayHitsBound: via Ownerf25140_f25140.h, labelled there.
#pragma once

#include "gamebryo/nimain/NiRTTI_805e0.h"

#include "Ownerf25140_f25140.h"

struct Objf207c0
{
    struct Geometry : NiAVObject
    {
        NiBound modelBound;  // 110
        NiObject* properties[2];  // 120
        NiObject* skin;  // 130
    };

    struct Hit
    {
        NiAVObject* object;
        NiPoint3 point;
        NiPoint3 normal;
        float distance;
    };

    struct Query
    {
        unsigned pickType;  // 00
        unsigned sortType;  // 04
        unsigned intersectType;  // 08
        unsigned unk0C;
        bool frontOnly;
        bool observeAppCullFlag;  // 11
        unsigned char unk12[0x26];
        unsigned count;  // 38

        Hit* AddHit(NiAVObject* object);  // external: 0xf22f60
    };

    struct Handler
    {
        virtual void Slot0();
        virtual void Slot1();
        virtual void Slot2();
        virtual void Slot3();
        virtual void Slot4();
        virtual void Slot5();
        virtual void Slot6();
        virtual void Slot7();
        virtual void Slot8();
        virtual void Slot9();
        virtual void Slot10();
        virtual void Slot11();
        virtual void Slot12();
        virtual void Slot13();
        virtual void Slot14();
        virtual void Slot15();
        virtual void Slot16();
        virtual void Slot17();
        virtual void Slot18();
        virtual void Slot19();
        virtual void Slot20();
        virtual void Slot21();
        virtual void Slot22();
        virtual void Slot23();
        virtual void Slot24();
        virtual void Slot25();
        virtual void Slot26();
        virtual void Slot27();
        virtual void Slot28();
        virtual void Slot29();
        virtual void Slot30();
        virtual void Slot31();
        virtual void Slot32();
        virtual void Slot33();
        virtual bool Pick(const NiPoint3&, const NiPoint3&, Query&, Geometry*);
    };

    // A hit on any base type counts.
    static bool IsType(NiAVObject* object, const NiRTTI& type)
    {
        for (auto link = object->GetRTTI(); link; link = link->baseRTTI) {
            if (link == &type) {
                return true;
            }
        }
        return false;
    }

    static bool PickNode(const NiPoint3&, const NiPoint3&, Query&, NiAVObject*);  // external: 0xf21d50
    static bool Pick(const NiPoint3&, const NiPoint3&, Query&, NiAVObject*);
};

extern const NiRTTI g_geometryType;
extern const NiRTTI g_markerType;
extern Objf207c0::Handler* g_handler;
extern bool g_testMarkers;
