// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: declarations follow the community classes; the adapted bodies are named below and in the source file.
// SPDX-License-Identifier: GPL-3.0-or-later (declarations of the included shared headers; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESModel, TESModel::model, TESModel::textures, TESModel::addons, TESModel::numTextures, TESModel::numAddons: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the number of addon nodes is read as one byte here
// TESModelTextureSwap, TESBoundObject, BGSAddonNode, BGSAddonNode::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESModel::QueueChildData, TESModel::QueueTextures: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESDataHandler, TESDataHandler::GetAddonNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTextureDB::QueuedHandles: EXE_RTTI STANDIN; partial view
// TESBoundObject::boundMin, TESBoundObject::boundMax, TESModelTextureSwap::alternateTextures, TESModelTextureSwap::numAlternateTextures, BGSAddonNode::index, BGSAddonNode::sound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_dataHandler219ded8: GUESS(low); the spelling of the matched units
// TESBoundObject::unk2C: GUESS(low)
// TESModel::unk23, TESModel::unk24, AddonNodeData::masterParticleLimit, AddonNodeData::flags, AddonNodeData, kQueuedWithModelBit, GetTaskPriority, a_file, a_parent, a_loadLevel, a_queued, a_index: GUESS(low)
// Adapted bodies: TESModel::QueueTextures from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_0_f4.cpp:392 (CC0-1.0); one loop here, and other arguments
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_0_f4.cpp:392
// BSTextureDB::QueuedHandles::AddRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTextureDB::TextureID, unk0, unk4, a_id, a_unk1, a_unk3, a_priority: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bssystem/BSAutoQueuedResourceCollection_262530.h"
#include "skyrim_shared/forms/TESForm_180a90.h"

namespace BSTextureDB
{
    // The name of a texture, as two numbers.
    struct TextureID
    {
        std::uint32_t unk0;  // 0
        std::uint32_t unk4;  // 4
    };

    // The textures one task brings in together. Partial view: only the base.
    class QueuedHandles : public BSQueuedResourceCollectionBase
    {
    public:
        QueuedHandles(std::uint32_t a_priority, QueuedFile* a_parent);  // callee at 0xfd6790
        void AddRequest(const TextureID& a_id, bool a_unk1, std::uint32_t a_loadLevel, bool a_unk3);  // callee at 0xfd6a60
    };
}

// The part of a form that names its model. Partial view: the slots after the destructor are left out.
class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;                                   // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    // Queues what the model needs besides its mesh: its textures and the models of its addon nodes.
    void QueueChildData(QueuedFile* a_parent, std::uint32_t a_loadLevel) const;  // compared: 0x1eb580
    void QueueTextures(BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>& a_queued, std::uint32_t a_loadLevel) const;  // callee at 0x1eb7e0

    BSFixedString  model;        // 08
    BSTextureDB::TextureID* textures;  // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint8_t   numAddons;    // 22
    std::uint8_t   unk23;        // 23
    std::uint32_t  unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// Queues every texture of the model.
// This body is not compared. It is here because the caller goes on using its collection without reading it again, and
// the compiler can do that only when it sees what this function does with it.
// noinline: out-of-line calls to 0x1eb7e0 in the pinned image
__declspec(noinline) inline void TESModel::QueueTextures(BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>& a_queued,
    std::uint32_t a_loadLevel) const
{
    for (std::uint32_t i = 0; i < numTextures; ++i) {
        a_queued->AddRequest(textures[i], false, a_loadLevel, false);
    }
}

// A model whose textures can be swapped. Partial view.
class TESModelTextureSwap : public TESModel
{
public:
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

// A form that can be placed. Partial view: its bounds.
class TESBoundObject : public TESForm
{
public:
    std::int16_t  boundMin[3];  // 20
    std::int16_t  boundMax[3];  // 26
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// What an addon node says about its particles.
struct AddonNodeData
{
    std::uint16_t masterParticleLimit;  // 00
    std::uint8_t  flags;                // 02
};

// An extra node that models can name by number. Partial view.
class BGSAddonNode :
    public TESBoundObject,      // 00
    public TESModelTextureSwap  // 30
{
public:
    static constexpr std::uint8_t kQueuedWithModelBit = 1 << 1;

    std::uint32_t index;  // 68
    void*         sound;  // 70
    AddonNodeData data;   // 78
};
static_assert(offsetof(BGSAddonNode, data) == 0x78, "BGSAddonNode::data offset");

class TESDataHandler
{
public:
    BGSAddonNode* GetAddonNode(std::uint32_t a_index);  // callee at 0x1ba9d0
};

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

// The priority a queued file has.
inline std::uint32_t GetTaskPriority(const QueuedFile& a_file)
{
    return static_cast<std::uint8_t>(static_cast<std::int64_t>(a_file.taskData) >> 16);
}
