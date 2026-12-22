// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::RemoveItem: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFRHandle, value, TESObjectREFRForm, kind, TESObjectREFRContainer, contents, actorContents, TESObjectREFREntry, item, stacks, blocked, TESObjectREFRSettings, mode, TESObjectREFRDispatch, inactive, busy, TESObjectREFRInventory, remove, dispatch, base, process, inventory, equipped, TESObjectREFRNull, TESObjectREFRExcluded, TESObjectREFRConfig, TESObjectREFRManager, TESObjectREFRRefresh, TESObjectREFREquip, TESObjectREFRNotify, beforeKind, beforeContents, beforeActorContents, beforeMode, beforeInactive, betweenQueries, beforeReferenceKind, beforeBase, beforeProcess, TESObjectREFRActorBase, TESObjectREFRActor, TESObjectREFRContents: GUESS(low)
#pragma once

struct TESObjectREFRHandle
{
    unsigned value;
};

struct TESObjectREFRForm
{
    unsigned char beforeKind[0x1a];
    unsigned char kind;
};

struct TESObjectREFRContainer : TESObjectREFRForm
{
    unsigned char beforeContents[0x15];
    unsigned char contents;
};

struct TESObjectREFRActorBase : TESObjectREFRForm
{
    unsigned char beforeActorContents[0x6d];
    unsigned char actorContents;
};

struct TESObjectREFREntry
{
    TESObjectREFRForm* item;
    void** stacks;
    bool blocked();
};

struct TESObjectREFRSettings
{
    unsigned char beforeMode[0x160];
    unsigned mode;
};

class TESObjectREFR;
struct TESObjectREFRDispatch
{
    void* beforeInactive[0x99];
    bool (*inactive)(TESObjectREFR*, bool);
    void* betweenQueries[0x49];
    bool (*busy)(TESObjectREFR*);
};

struct TESObjectREFRInventory
{
    TESObjectREFRHandle remove(TESObjectREFR*, TESObjectREFRForm*, int, int, void*,
        TESObjectREFR*, const void*, const void*);
};

class TESObjectREFR
{
public:
    TESObjectREFRDispatch* dispatch;
    unsigned char beforeReferenceKind[0x12];
    unsigned char kind;
    unsigned char beforeBase[0x25];
    TESObjectREFRForm* base;

    TESObjectREFRInventory* inventory();
    TESObjectREFRHandle RemoveItem(TESObjectREFRForm*, int, int, void*, TESObjectREFR*, const void*, const void*);
};

struct TESObjectREFRActor : TESObjectREFR
{
    unsigned char beforeProcess[0xb0];
    void* process;

    TESObjectREFREntry* equipped(int);
};

extern unsigned TESObjectREFRNull;
extern TESObjectREFR* TESObjectREFRExcluded;
extern TESObjectREFRSettings* TESObjectREFRConfig;
extern void* TESObjectREFRManager;
void TESObjectREFRRefresh(void*, TESObjectREFRForm*, void*);
void TESObjectREFREquip(void*, TESObjectREFR*, TESObjectREFRForm*, void*, int, void*, bool, bool, bool, bool);
void TESObjectREFRNotify(TESObjectREFR*, TESObjectREFRForm*);
