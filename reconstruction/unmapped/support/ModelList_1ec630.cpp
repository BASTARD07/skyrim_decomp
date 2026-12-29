// Source exposure: mixed (the pinned image listing; through the included headers: community headers, CrashLogger PDB names, sibling sources and the sibling symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ec630 ModelList_1ec630::Load
// CI hash: 0x1ec630 ?Load@ModelList_1ec630@@QEAAXPEAVTESFile@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "ModelList_1ec630.h"

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"

namespace
{
    // Subrecord names, read as numbers. The text of each is a guess.
    constexpr std::uint32_t kListBegin = 0x53444c4d;         // list start
    constexpr std::uint32_t kListIndex = 0x49444c4d;         // slot of the next model
    constexpr std::uint32_t kListEnd = 0x45444c4d;           // list end
    constexpr std::uint32_t kModelPath = 0x4c444f4d;         // model part, read by the model
    constexpr std::uint32_t kModelDirectory = 0x44444f4d;    // model part, read by the model
    constexpr std::uint32_t kModelStatic = 0x44534f4d;       // model part, read by the model
    constexpr std::uint32_t kModelTextures = 0x54444f4d;     // model part, read by the model
    constexpr std::uint32_t kModelTextureSwap = 0x53444f4d;  // texture swaps of the model
}

// Reads the list of models: each slot index starts a new model, and the parts that follow belong to it.
void ModelList_1ec630::Load(TESFile* a_file)
{
    AutoMemContext context(kFormTextContext);
    if (a_file && a_file->GetCurrentSubRecordType() == kListBegin) {
        a_file->SeekNextSubrecord();
        std::int32_t type = a_file->GetCurrentSubRecordType();
        // NOTE: original uses this without a test, so a model part before the first valid slot index would go through null
        TESModelTextureSwap* model = nullptr;
        while (type != kListEnd) {
            switch (type) {
            case kModelTextureSwap: {
                const std::uint32_t size = a_file->GetChunkSize();
                AutoScrapBuffer buffer(size, kScratchAlignment);
                void* const data = buffer.QPtr();
                a_file->ReadData(data, size);
                model->ReadAlternateTextures(data, size, a_file->formVersion);
                break;
            }
            case kModelPath:
            case kModelDirectory:
            case kModelStatic:
            case kModelTextures:
                model->LoadModelSubrecord(a_file);
                break;
            case kListIndex: {
                std::uint32_t index = 0xFFFFFFFF;
                a_file->ReadData(&index, sizeof(index));
                if (a_file->IsBigEndian()) {
                    ByteOrder::Swap(index);
                }
                if (index != 0xFFFFFFFF) {
                    model = new TESModelTextureSwap();
                    Place(models, index, model);
                }
                break;
            }
            default:
                break;
            }
            if (!a_file->SeekNextSubrecord()) {
                break;
            }
            type = a_file->GetCurrentSubRecordType();
        }
    }
}
