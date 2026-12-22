// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Explosion, Explosion::FindTargets: CRASHLOGGER_PDB(59818@2026.10.24)
// ExplosionPoint, ExplosionNode, ExplosionHandle, ExplosionRef, ExplosionHold, ExplosionBody, ExplosionHit, ExplosionList, ExplosionArea, ExplosionTarget, ExplosionResolve, ExplosionGetRef, ExplosionCheckMotion, ExplosionPlayer, ExplosionFocus, Explosion::AddTarget, Explosion::Source, Explosion::Force, Explosion::Apply, ExplosionHold::ExplosionHold, ExplosionHold::~ExplosionHold, ExplosionRef::Excluded, ExplosionRef::Actor, ExplosionRef::Table::Allows, ExplosionHandle::Table::Destroy, ExplosionList::Table::Refresh, ExplosionList::At, ExplosionArea::Hits, x, y, z, prefix, position, type, gap, handle, table, count, slots, ref, motion, ownerOffset, ExplosionHit::Moving, ExplosionHandle::Table, ExplosionRef::Table, ExplosionList::Table, beforeFlags, kind, items, list, area, flags: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct ExplosionPoint
{
    float x, y, z;
};

struct ExplosionNode
{
    unsigned char prefix[0xa0];
    ExplosionPoint position;
};

struct ExplosionHandle
{
    struct Table
    {
        void* slots[1];
        void (*Destroy)(ExplosionHandle*);
    }* table;
    long count;
};

struct ExplosionRef
{
    struct Table
    {
        void* slots[214];
        bool (*Allows)(ExplosionRef*, ExplosionRef*);
    }* table;
    unsigned char prefix[0x12];
    unsigned char type;
    unsigned char gap[5];
    ExplosionHandle handle;

    bool Excluded();
    ExplosionRef* Actor() { return type == 0x3e ? this : nullptr; }
};

struct ExplosionHold
{
    ExplosionRef* ref;

    explicit ExplosionHold(ExplosionRef* value) : ref(value)
    {
        if (ref) {
// Keep this reference alive during target selection.
            _InterlockedIncrement(&ref->handle.count);
        }
    }

    ~ExplosionHold()
    {
        if (ref) {
            auto& handle = ref->handle;
// Release the reference while preserving the packed flags.
            if ((_InterlockedDecrement(&handle.count) & 0x3ff) == 0) {
                handle.table->Destroy(&handle);
            }
        }
    }
};

struct ExplosionBody
{
    unsigned char prefix[0x160];
    unsigned char motion;
};

bool ExplosionCheckMotion(unsigned*);

struct ExplosionHit
{
    unsigned char prefix[0x20];
    signed char ownerOffset;
    unsigned char gap[7];
    unsigned char kind;

    bool Moving()
    {
        if (kind == 1) {
// The hit stores a signed displacement to its owning body.
            auto* body = reinterpret_cast<ExplosionBody*>(
                reinterpret_cast<std::uintptr_t>(this) + ownerOffset);
            if (body) {
                unsigned motion = body->motion;
                return ExplosionCheckMotion(&motion);
            }
        }
        return false;
    }
};

struct ExplosionList
{
    struct Table
    {
        void* slots[11];
        void (*Refresh)(ExplosionList*);
    }* table;
    unsigned char prefix[0x198];
    ExplosionHit** items;
    int count;

    ExplosionHit*& At(int index) { return items[index]; }
};

struct ExplosionArea
{
    unsigned char prefix[0x10];
    ExplosionList* list;

    ExplosionList* Hits()
    {
        auto* hits = list;
        hits->table->Refresh(hits);
        return hits;
    }
};

struct ExplosionTarget;
ExplosionNode* ExplosionResolve(ExplosionHit*);
ExplosionRef* ExplosionGetRef(ExplosionNode*);
extern ExplosionRef* ExplosionPlayer;
extern ExplosionRef* ExplosionFocus;

class Explosion
{
public:
    unsigned char prefix[0x54];
    ExplosionPoint position;
    unsigned char gap[0x60];
    ExplosionArea* area;
    unsigned char beforeFlags[0x7c];
    unsigned flags;

    ExplosionTarget* AddTarget(ExplosionRef*, unsigned, bool);
    ExplosionRef* Source();
    float Force();
    void Apply(ExplosionTarget*, ExplosionNode*, float);
    void FindTargets();
};
