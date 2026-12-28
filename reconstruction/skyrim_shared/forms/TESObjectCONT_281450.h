// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation; merged units of this project: the included headers and skyrim_shared/forms/BGSConstructibleObject_25dec0.cpp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the inline members and the global array new adapted as said below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: LoadContainerChunk and AllocateNewContainerArray: structure from momusdigital/f4_decomp@ac7151ed (CC0-1.0), statements from the merged skyrim_shared/forms/BGSConstructibleObject_25dec0.cpp (BGSConstructibleObject::Load); operator new[] from the merged skyrim_shared/forms/BGSIdleCollection_1d8000.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_4_f4_mbsscraparray-bstarray-nipoint3copy-nipoint3.cpp:94 (LoadContainerChunk)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140319620.cpp:38 (AllocateNewContainerArray)
// LoadContainerChunk, AllocateNewContainerArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of TESContainer there
// kCNTO, kCOCT, kCOED, a_count, a_file, a_size, context, count, entry, extra, g_lastContainerObject31a5608: GUESS(low)
// TESObjectCONT::~TESObjectCONT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger calls 0x281450 TESObjectCONT::ctor, but the body destroys the bases in reverse order, so it is the destructor
// CONT_DATA, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESMagicCasterForm, TESMagicTargetForm, BGSOpenCloseForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCONT, data, openSound, closeSound, TESObjectCONT::Load, a_mod, HandleOpen, HandleClose, a_target, a_activator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot03: GUESS(low); a virtual slot whose name is unknown
// unkBA, unkBC: GUESS(low); the community header treats these as padding
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ContainerItemExtra_25dec0.h"
#include "skyrim_shared/forms/ContainerObject_1e0610.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

// The game's global array new.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The entry read last; the owner data that follows it in the file belongs to it.
extern ContainerObject* g_lastContainerObject31a5608;

constexpr std::int32_t kCNTO = 0x4F544E43;  // four letters, first one lowest
constexpr std::int32_t kCOCT = 0x54434F43;  // four letters, first one lowest
constexpr std::int32_t kCOED = 0x44454F43;  // four letters, first one lowest

class TESMagicCasterForm
{
};

class TESMagicTargetForm
{
};

class BGSOpenCloseForm
{
public:
    // Empty: the interface owns nothing.
    virtual ~BGSOpenCloseForm() {}                                                  // 00
    virtual void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator);   // 01
    virtual void HandleClose(TESObjectREFR* a_target, TESObjectREFR* a_activator);  // 02
    virtual void Slot03();                                                          // 03
};
static_assert(sizeof(BGSOpenCloseForm) == 0x8, "BGSOpenCloseForm size");

struct CONT_DATA
{
    std::uint8_t flags;  // 0
};
static_assert(sizeof(CONT_DATA) == 0x1, "CONT_DATA size");

class TESObjectCONT :
    public TESBoundAnimObject,         // 00
    public TESContainer,               // 30
    public TESFullName,                // 48
    public TESModelTextureSwap,        // 58
    public TESWeightForm,              // 90
    public TESMagicCasterForm,         // B8
    public TESMagicTargetForm,         // B9
    public BGSDestructibleObjectForm,  // A0
    public BGSOpenCloseForm            // B0
{
public:
    ~TESObjectCONT() override;                                                       // 00, compared: 0x281450
    bool Load(TESFile* a_mod) override;                                              // 06, compared: 0x281550
    void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator) override;   // 01 of BGSOpenCloseForm
    void HandleClose(TESObjectREFR* a_target, TESObjectREFR* a_activator) override;  // 02 of BGSOpenCloseForm

    // Makes the array for the given number of items, all empty; an array that is there already stays.
    // hot path: a part of the reader below, which the engine inlines in the loaders of containers and recipes
    __forceinline void AllocateNewContainerArray(std::uint32_t a_count)
    {
        if (a_count != 0 && !containerObjects) {
            containerObjects = new ContainerObject*[a_count];
            std::memset(containerObjects, 0, a_count * sizeof(ContainerObject*));
            numContainerObjects = a_count;
        }
    }

    // Reads one record of a container: the number of its items, one item, or the owner data of the item read last.
    // hot path: runs for every item record in the data files; the engine inlines it in the loaders of containers and recipes
    __forceinline void LoadContainerChunk(TESFile* a_file)
    {
        AutoMemContext context(kContainerMemoryContext);
        switch (a_file->GetCurrentSubRecordType()) {
        case kCOCT:
        {
            std::uint32_t count = 0;
            a_file->ReadData(&count, sizeof(count));
            if (a_file->isBigEndian) {
                ByteOrder::Swap(count);
            }
            AllocateNewContainerArray(count);
            break;
        }
        case kCNTO:
        {
            CONTAINER_OBJECT_FILE entry = {};
            a_file->ReadData(&entry, sizeof(entry));
            if (a_file->isBigEndian) {
                ByteOrder::Swap(entry.objectID);
                ByteOrder::Swap(entry.count);
            }
            g_lastContainerObject31a5608 = AddObject(&entry);
            break;
        }
        case kCOED:
            if (g_lastContainerObject31a5608) {
                ContainerItemExtra* extra = new ContainerItemExtra;
                g_lastContainerObject31a5608->extra = extra;
                extra->Load(a_file);
                g_lastContainerObject31a5608 = nullptr;
            }
            break;
        }
    }

    CONT_DATA data;                      // B9
    std::uint16_t unkBA;                 // BA
    std::uint32_t unkBC;                 // BC
    BGSSoundDescriptorForm* openSound;   // C0
    BGSSoundDescriptorForm* closeSound;  // C8
};
static_assert(offsetof(TESObjectCONT, data) == 0xB9, "TESObjectCONT::data offset");
static_assert(offsetof(TESObjectCONT, openSound) == 0xC0, "TESObjectCONT::openSound offset");
static_assert(sizeof(TESObjectCONT) == 0xD0, "TESObjectCONT size");
