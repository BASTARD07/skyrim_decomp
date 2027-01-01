// Source exposure: mixed (pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB symbols, RTTI and sibling sources via shared project headers).
// Code origin: original reconstruction using the shared script reference and storage declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage, BSTArray, Object::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via the included headers.
// Object: CRASHLOGGER_PDB(59818@2026.10.24); via ObjectReference_383b70.h.
// AutoMemContext: SYMBOLS(fo4-pdb); via AutoMemContext.h.
// Obj14c1c60, Function14c1c60, Reader, Reference, ResolvedEntry, Records, Retain, ReadKey, Resolve, value, object, count, number, storage, loaded, reader, records, key, context, ok, postErrorText14c1c60, Add, Post, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot11, Slot12, Slot13, i, entry, held, Held: GUESS(low) STANDIN; fields of the object reader, reference records and log interface.
#pragma once

#include "bscore/BSStorage.h"
#include "bscore/AutoMemContext.h"
#include "bsscript/ObjectReference_383b70.h"
#include "bscore/BSTArray.h"

extern const char postErrorText14c1c60[];

struct Obj14c1c60
{
    // Resolve may replace this temporary as it reads successive keys.
    struct Held
    {
        // Release the last object resolved by the reader.
        ~Held()
        {
            Object* held = object;
            if (held && !held->DecRef()) {
                delete held;
            }
        }

        Object* object = nullptr;
    };

    struct Reader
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
        virtual bool Resolve(std::uint64_t key, Held& value);  // 10
        virtual void Slot11();
        virtual void Slot12();
        virtual void Slot13();
        virtual bool ReadKey(BSStorage& storage, std::uint64_t& key);  // 14
    };

    // The shared ObjectReference_383b70 has no retaining constructor.
    // Each stored record takes its own reference before the reader continues.
    struct Reference
    {
        static void Retain(Object* object);  // 0x148eeb0
        // Acquire the record's copy of the object reference.
        explicit Reference(Object* value) : object(value)
        {
            if (value) {
                Retain(value);
            }
        }
        ~Reference();  // 0x383b70

        Object* object;
    };

    struct ResolvedEntry
    {
        // Pair a retained reference with the associated number.
        ResolvedEntry(Object* object, unsigned value) : entry(object), number(value) {}

        Reference entry;
        unsigned number;
    };

    struct Records : BSTArray<ResolvedEntry>
    {
        unsigned Add(const ResolvedEntry& entry);  // 0x14c8ca0
    };

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Post(const char*, unsigned);  // 03

    bool Function14c1c60(BSStorage& storage, bool& loaded);

    std::uint64_t unk08[2];
    Reader reader;
    unsigned char unk20[0x9490];
    Records records;
};
static_assert(offsetof(Obj14c1c60, records) == 0x94B0, "records offset");
