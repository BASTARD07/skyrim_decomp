// Source exposure: mixed (the pinned image listing, its run-time type information and CommonLibSSE-NG declarations).
// Code origin: original reconstruction with the community callback declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntityListener, hkpEntity: EXE_RTTI
// hkpEntityListener, hkpEntity, EntityAddedCallback, EntityRemovedCallback, EntityShapeSetCallback, EntitySetMotionTypeCallback, EntityDeletedCallback, a_entity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

class hkpEntity;

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();                                   // 00
    virtual void EntityAddedCallback(hkpEntity* a_entity);          // 01
    virtual void EntityRemovedCallback(hkpEntity* a_entity);        // 02
    virtual void EntityShapeSetCallback(hkpEntity* a_entity);       // 03
    virtual void EntitySetMotionTypeCallback(hkpEntity* a_entity);  // 04
    virtual void EntityDeletedCallback(hkpEntity* a_entity);        // 05
};
static_assert(sizeof(hkpEntityListener) == 0x8, "hkpEntityListener size");
