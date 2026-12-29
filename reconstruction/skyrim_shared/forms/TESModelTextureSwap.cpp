// Source exposure: mixed. Drafted by claude-sonnet-5-5 from the local instruction listing of the
// pinned image. Names are from CharmedBaryon/CommonLibSSE-NG b93280e (MIT).
// Code origin: original reconstruction from the pinned image listing.
// 0x1ecd70 TESModelTextureSwap::InitializeDataComponent
// 0x1eb580 TESModel::QueueChildData(QueuedReference*, unsigned int) const
#include "TESModelTextureSwap.h"

void TESModelTextureSwap::InitializeDataComponent()
{
    alternateTextures = nullptr;
    numAlternateTextures = 0;
    TESModel::InitializeDataComponent();
}

// TESModelTextureSwap::ClearDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
void TESModelTextureSwap::ClearDataComponent()
{
    ReleaseAlternateTextures();
    TESModel::ClearDataComponent();
}

class QueuedReference
{
public:
    std::uint8_t unk000[0x10];  // 00
    std::int64_t iKey;          // 10

    std::uint32_t QPriority() const
    {
        return static_cast<std::uint32_t>(static_cast<std::uint8_t>(iKey >> 16));
    }
};
static_assert(offsetof(QueuedReference, iKey) == 0x10, "layout");

class BGSAddonNode
{
public:
    std::uint8_t       unk00[0x30];  // 00
    TESModelTextureSwap model;       // 30
    std::uint32_t      index;        // 68
    void*              sound;        // 70
    std::uint16_t      masterParticleCap;  // 78
    std::uint8_t       flags;        // 7A
};
static_assert(offsetof(BGSAddonNode, model) == 0x30, "layout");
static_assert(offsetof(BGSAddonNode, flags) == 0x7A, "layout");

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    BGSAddonNode* GetAddonNode(std::uint32_t a_position);
};

// noinline: the pinned listing keeps the 0x1eb7e0 call out of line
__declspec(noinline) void TESModel::QueueTextures(BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>& a_collection, std::uint32_t) const
{
    if (numTextures == 0 && numTexturesSRGB == 0) {
        return;
    }
    (void)a_collection.operator->();
}

void TESModel::QueueChildData(QueuedReference* a_parent, std::uint32_t a_loadLevel) const
{
    if (!a_parent) {
        return;
    }

    BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles> queuedTextures(
        a_parent->QPriority(), reinterpret_cast<QueuedFile*>(a_parent));
    QueueTextures(queuedTextures, a_loadLevel);

    if (numAddons != 0) {
        BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles> queuedModels(
            a_parent->QPriority(), reinterpret_cast<QueuedFile*>(a_parent));
        struct ModelArgs
        {
            std::uint32_t LODmult;
            std::uint32_t texLoadLevel;
            bool unk8;
            bool unk9;
            bool unkA;
            bool postProcess;
        };
        ModelArgs args;
        args.LODmult = 1;
        args.texLoadLevel = a_loadLevel;
        args.unk8 = true;
        args.unk9 = false;
        args.unkA = true;
        args.postProcess = true;

        for (std::uint32_t i = 0; i < numAddons; ++i) {
            BGSAddonNode* node = TESDataHandler::singleton->GetAddonNode(addons[i]);
            if (node && !(node->flags & 2)) {
                TESModel* const model = &node->model;
                model->QueueTextures(queuedTextures, a_loadLevel);
                queuedModels->AddRequest(model, *reinterpret_cast<const BSModelDB::DBTraits::ArgsType*>(&args));
            }
        }
    }
}

