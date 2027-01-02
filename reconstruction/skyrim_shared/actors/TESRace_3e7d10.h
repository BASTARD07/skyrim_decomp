// Source exposure: mixed (community declarations; the pinned image listing; FNV and Fallout 4 sibling decompilations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESRace, TESDataHandler, BSFaceGenAnimationData, BSFaceGenNiNode, TESNPC, TESNPC::HasOverlays, TESNPC::GetBaseOverlays, TESNPC::GetNumBaseOverlays, TESForm, NiObject, NiAVObject, NiPointer, BSScrapArray, BSFixedString, MemoryManager, name, animationData, flags, formID, headParts, numHeadParts, race, a_arg3, BSFaceGenManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::SetName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESNPC::GenerateFlattenedHeadPartArray, TESRace::HasFaceGenHead: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESNPC::SetClass: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESRace::Function3e7d10, a_head, a_npc, a_arg4, Function432b90, Function433050, g_faceGenContext219e5e0, s_BSFaceGenNiNodeSkinned_18beda0, t_memoryContext_tls_0x768, FaceGenContext219e5e0, MemoryContextScope, previous, TESDataHandler::singleton: GUESS(low)
// Adapted bodies: none known. The origin check reports MemoryContextScope::MemoryContextScope as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140052e10.cpp:18; that file was not opened while drafting and nothing was adapted from it. The origin check reports MemoryContextScope::~MemoryContextScope as similar to momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_nood_variant.cpp:52 and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400828f0.cpp:1005; those files were not opened while drafting and nothing was adapted from them. The origin check reports TESRace::HasFaceGenHead as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_a_f4_mbsscraparray-bstarray.cpp:179; that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140052e10.cpp:18 resembles MemoryContextScope::MemoryContextScope (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_nood_variant.cpp:52 resembles MemoryContextScope::~MemoryContextScope (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400828f0.cpp:1005 resembles MemoryContextScope::~MemoryContextScope (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_a_f4_mbsscraparray-bstarray.cpp:179 resembles TESRace::HasFaceGenHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"
#include "bscore/BSScrapArray.h"
#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_3bfd30.h"

class BGSHeadPart;
class TESClass;
class TESRace;
class TESNPC;
class BSFaceGenNiNode;

// The pointer to the node's name string in the image.
extern const char* const s_BSFaceGenNiNodeSkinned_18beda0;

// The data handler and the face-gen helper object kept as global pointers.
class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    void* Function1ba840(std::uint8_t a_type, std::uint32_t a_index) const;
};

struct FaceGenContext219e5e0;
extern FaceGenContext219e5e0* g_faceGenContext219e5e0;

class BSFaceGenManager
{
public:
    static FaceGenContext219e5e0* GetSingleton() { return g_faceGenContext219e5e0; }
};

// The running thread's allocation context.
extern thread_local std::uint32_t t_memoryContext_tls_0x768;

// Switches the thread's allocation context for as long as it lives.
class MemoryContextScope
{
public:
    explicit MemoryContextScope(std::uint32_t a_context) : previous(t_memoryContext_tls_0x768)
    {
        t_memoryContext_tls_0x768 = a_context;
    }
    ~MemoryContextScope() { t_memoryContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;
};

// Sets the scene object's name.
class NiAVObject : public NiObject
{
public:
    void SetName(const BSFixedString& a_name);
};

// The facial animation state of one head.
class BSFaceGenAnimationData : public NiObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSFaceGenAnimationData();

    BSFixedString name;           // 10
    std::uint8_t  unk18[0x218];   // 18
};
static_assert(sizeof(BSFaceGenAnimationData) == 0x230, "BSFaceGenAnimationData size");

// The scene node a head is built on.
class BSFaceGenNiNode : public NiAVObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSFaceGenNiNode();

    std::uint8_t unk10[0x140];                      // 10
    NiPointer<BSFaceGenAnimationData> animationData;  // 150
    std::uint8_t unk158[0x8];                       // 158
    std::uint16_t flags;                            // 160
    std::uint8_t unk162[0x6];                       // 162
};
static_assert(sizeof(BSFaceGenNiNode) == 0x168, "BSFaceGenNiNode size");

class TESNPC
{
public:
    TESNPC();
    virtual ~TESNPC();

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    bool          HasOverlays();
    BGSHeadPart** GetBaseOverlays() const;
    std::uint32_t GetNumBaseOverlays() const;
    void          GenerateFlattenedHeadPartArray(BSScrapArray<BGSHeadPart*>& a_headParts);
    bool          SetClass(TESClass* a_class);

    std::uint8_t  unk08[0xC];        // 08
    std::uint32_t formID;            // 14
    std::uint8_t  unk18[0x140];      // 18
    TESRace*      race;              // 158
    std::uint8_t  unk160[0xD8];      // 160
    BGSHeadPart** headParts;         // 238
    std::uint8_t  numHeadParts;      // 240
    std::uint8_t  unk241[0x27];      // 241
};
static_assert(sizeof(TESNPC) == 0x268, "TESNPC size");
static_assert(offsetof(TESNPC, formID) == 0x14, "TESNPC::formID offset");
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");
static_assert(offsetof(TESNPC, headParts) == 0x238, "TESNPC::headParts offset");
static_assert(offsetof(TESNPC, numHeadParts) == 0x240, "TESNPC::numHeadParts offset");

class TESRace : public TESForm
{
public:
    bool Function3e7d10(NiPointer<BSFaceGenNiNode>& a_head, TESNPC* a_npc, bool a_arg3, bool a_arg4);

    // Whether the race has a head made from face parts.
    bool HasFaceGenHead() const { return (flags >> 1) & 1; }

    std::uint8_t  unk20[0xE8];   // 020
    std::uint32_t flags;         // 108
    std::uint8_t  unk10C[0x3AC]; // 10C
};
static_assert(sizeof(TESRace) == 0x4B8, "TESRace size");
static_assert(offsetof(TESRace, flags) == 0x108, "TESRace::flags offset");

// Handles the face-gen link of a node.
void Function432b90(FaceGenContext219e5e0* a_context, BSScrapArray<BGSHeadPart*>& a_headParts, BSFaceGenNiNode* a_node,
                    TESNPC* a_npc, bool a_flag);
void Function433050(FaceGenContext219e5e0* a_context, BSScrapArray<BGSHeadPart*>& a_headParts, BSFaceGenNiNode* a_node,
                    TESNPC* a_npc);
