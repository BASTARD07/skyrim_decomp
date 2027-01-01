// Source exposure: mixed (pinned image listing, shared declarations and their listed sources, and CommonLibSSE-NG virtual slots).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESObjectCELL, TESWorldSpace, TESObjectCELL::cellFlags, TESObjectCELL::worldSpace, OBJ_REFR, TESObjectREFR::data, OBJ_REFR::location, TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through project headers
// TESForm::GetSavedFormType, TESForm::AsReference2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; return the entire saved kind and a partial reference, respectively
// FormType, FormType::NavMesh, FormType::Cell, FormType::WorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Ref1fa0b0, Form1fa0b0, Slot00, Slot01, Slot02, Slot03, Slot04: GUESS(low) STANDIN
// Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B: GUESS(low) STANDIN
// Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12: GUESS(low) STANDIN
// Slot13, Slot14, Slot16, Slot17, Slot18, Slot19: GUESS(low) STANDIN
// Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20: GUESS(low) STANDIN
// Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27: GUESS(low) STANDIN
// Slot28, Slot29, Slot2A, Slot2B, Slot2D, Slot2E: GUESS(low) STANDIN
// Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35: GUESS(low) STANDIN
// Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C: GUESS(low) STANDIN
// Starting, position, angles, cell, context, World, unk08: GUESS(low) STANDIN
// Type1fa0b0, key, unk04, Bucket1fa0b0, length, unk00: GUESS(low) STANDIN
// capacity, freeCount, cursor, end, unk20, entries, count: GUESS(low) STANDIN
// Add, form, mode, flags, Entry1fa0b0, bucket, next: GUESS(low) STANDIN
// g_types1fa0b0, g_end1fa0b0, Resolve1fa0b0, source, world, Parent1fa0b0, X1fa0b0: GUESS(low) STANDIN
// Y1fa0b0, Hash1fa0b0, hash, Table1fa0b0, unk18, Insert, inserted: GUESS(low) STANDIN
// Find, entry, Obj1fa0b0, table, unk30, Exterior, Interior: GUESS(low) STANDIN
// gridX, gridY, Function1fa0b0, Grid1fa0b0, value, whole, kind, ref: GUESS(low) STANDIN
#pragma once

#include <cstddef>

#include "skyrim_shared/refs/TESObjectREFR.h"

// Partial views for the full-width form kind and the starting-position query.
// The caller consumes a full register from slot 15, whereas the shared form returns a byte.
// Slot 3D of the shared reference has no parameters. Here it fills position, angles and cell.
struct Ref1fa0b0;
struct Form1fa0b0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual unsigned GetSavedFormType() const;
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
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
    virtual void Slot2A();
    virtual void Slot2B();
    virtual const Ref1fa0b0* AsReference2() const;
};

struct Ref1fa0b0 : Form1fa0b0
{
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual bool Starting(NiPoint3& position, NiPoint3& angles, TESObjectCELL*& cell, void* context) const;
    TESWorldSpace* World() const;  // callee at 0x2f3e00
    unsigned char unk08[0x38];  // 08
    OBJ_REFR data;              // 40
    TESObjectCELL* parentCell;  // 60
};

// This table is indexed at a 24-byte stride. Only its leading key is used.
struct Type1fa0b0
{
    unsigned key;
    unsigned char unk04[20];
};

// Inferred from Function1f8d60 in FreeFunction_1f8d60.cpp, which updates the flags at 0x30
// after inserting a form and checks whether its reference is persistent.
struct Bucket1fa0b0
{
    static void* operator new(std::size_t length);  // callee at 0x10b9f0
    unsigned char unk00[12];
    unsigned capacity = 0;
    unsigned freeCount = 0;
    unsigned cursor = 0;
    const void* end;
    unsigned char unk20[8];
    void* entries = nullptr;
    unsigned flags = 0;  // 30
    // Start the bucket with the shared end marker.
    Bucket1fa0b0();
    void Add(Form1fa0b0* form, unsigned mode, unsigned flags);  // callee at 0x1f8d60
};

struct Entry1fa0b0
{
    unsigned key;
    Bucket1fa0b0* bucket;
    Entry1fa0b0* next;
};

extern Type1fa0b0 g_types1fa0b0[];
extern Entry1fa0b0 g_end1fa0b0;

// Initialize an empty chain of forms.
inline Bucket1fa0b0::Bucket1fa0b0() : end(&g_end1fa0b0) {}

void Resolve1fa0b0(TESObjectCELL* source, TESObjectCELL*& cell, TESWorldSpace*& world);  // callee at 0x224a90
TESObjectCELL* Parent1fa0b0(Form1fa0b0* form);  // callee at 0x4b9050
int X1fa0b0(TESObjectCELL* cell);  // callee at 0x2bc620
int Y1fa0b0(TESObjectCELL* cell);  // callee at 0x2bc640
void Hash1fa0b0(unsigned& hash, unsigned key);  // callee at 0xce2570

struct Table1fa0b0
{
    unsigned unk00;
    unsigned capacity;
    unsigned freeCount;
    unsigned cursor;
    Entry1fa0b0* end;
    unsigned char unk18[8];
    Entry1fa0b0* entries;
    bool Insert(const unsigned& key, Bucket1fa0b0* const& bucket, bool& inserted);  // callee at 0x1fcf80

    // Publish the pointer as a new entry.
    void Add(const unsigned& key, Bucket1fa0b0* bucket)
    {
        bool inserted;
        Insert(key, bucket, inserted);
    }

    // Search the bucket chain for an existing form category.
    Entry1fa0b0* Find(unsigned key)
    {
        unsigned hash;
        Hash1fa0b0(hash, key);
        if (entries) {
            auto* entry = &entries[(capacity - 1) & hash];
            if (entry->next) {
                do {
                    if (entry->key == key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != end);
            }
        }
        return nullptr;
    }
};

// FileTable_1fb790.h identifies this owner as FileForms. Its form view omits slots 15 and 2C,
// and its table stores untyped values. Keep the bucket pointer typed through lookup and insertion.
struct Obj1fa0b0
{
    unsigned char unk00[8];
    Table1fa0b0 table;
    unsigned char unk30[16];
    unsigned count;
    void Exterior(TESWorldSpace* world, int gridX, int gridY, Form1fa0b0* form, unsigned mode, unsigned flags);  // callee at 0x1fa670
    void Interior(TESObjectCELL* cell, Form1fa0b0* form, unsigned mode, unsigned flags);  // callee at 0x1fa3f0
    void Function1fa0b0(Form1fa0b0* form, unsigned flags);
};
static_assert(offsetof(Ref1fa0b0, data) == 0x40, "data offset");
static_assert(offsetof(Bucket1fa0b0, flags) == 0x30, "bucket flags offset");
static_assert(offsetof(Obj1fa0b0, count) == 0x40, "file count offset");
