// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3065e0 TESWaterForm::Load
// CI hash: 0x3065e0 ?Load@TESWaterForm@@UEAA_NPEAVTESFile@@@Z
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
#include "TESWaterForm_3065e0.h"

constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;
constexpr std::int32_t kFULL = 0x4C4C5546;
constexpr std::int32_t kOBND = 0x444E424F;
constexpr std::int32_t kVMAD = 0x44414D56;
constexpr std::int32_t kANAM = 0x4D414E41;
constexpr std::int32_t kDNAM = 0x4D414E44;
constexpr std::int32_t kFNAM = 0x4D414E46;
constexpr std::int32_t kGNAM = 0x4D414E47;
constexpr std::int32_t kINAM = 0x4D414E49;
constexpr std::int32_t kNAM0 = 0x304D414E;
constexpr std::int32_t kNAM1 = 0x314D414E;
constexpr std::int32_t kNAM2 = 0x324D414E;
constexpr std::int32_t kNAM3 = 0x334D414E;
constexpr std::int32_t kNAM4 = 0x344D414E;
constexpr std::int32_t kNAM5 = 0x354D414E;
constexpr std::int32_t kNNAM = 0x4D414E4E;
constexpr std::int32_t kSNAM = 0x4D414E53;
constexpr std::int32_t kTNAM = 0x4D414E54;
constexpr std::int32_t kXNAM = 0x4D414E58;
// guess: the context the memory of an editor ID is filed under.
constexpr std::uint32_t kEditorIDContext = 0x65;
constexpr std::uint32_t kChunkAlignment = 8;
constexpr std::uint32_t kEditorIDSize = 0x200;
constexpr std::uint32_t kWaterDataSize = 0xE8;

// Reads the water type from a plugin file, one chunk at a time.
bool TESWaterForm::Load(TESFile* a_file)
{
    if (a_file->GetFormType() != static_cast<std::uint8_t>(kWaterFormType)) {
        return false;
    }
    LoadFormFlags_1e6900(this, a_file);
    SetFormFlag(false);
    for (std::int32_t chunk = a_file->GetTESChunkID(); chunk != 0; chunk = a_file->GetTESChunkID()) {
        switch (chunk) {
        case kNAM4:
            ReadTexture1f3100(&noiseTexture2, a_file);
            break;
        case kNAM3:
            ReadTexture1f3100(&noiseTexture1, a_file);
            break;
        case kNAM2:
            ReadTexture1f3100(&noiseTexture0, a_file);
            break;
        case kNAM1: {
            float point[3];
            a_file->ReadData(point, sizeof(point));
            if (a_file->swapBytes) {
                for (std::uint32_t axis = 0; axis < 3; ++axis) {
                    ByteOrder::Swap(point[axis]);
                }
            }
            angularVelocity.x = point[0];
            angularVelocity.y = point[1];
            angularVelocity.z = point[2];
            break;
        }
        case kNAM0: {
            float point[3];
            a_file->ReadData(point, sizeof(point));
            if (a_file->swapBytes) {
                for (std::uint32_t axis = 0; axis < 3; ++axis) {
                    ByteOrder::Swap(point[axis]);
                }
            }
            linearVelocity.x = point[0];
            linearVelocity.y = point[1];
            linearVelocity.z = point[2];
            break;
        }
        case kNAM5:
            ReadTexture1f3100(&noiseTexture3, a_file);
            break;
        case kOBND:
            LoadObjectBound(a_file);
            break;
        case kEDID: {
            AutoMemContext context(kEditorIDContext);
            AutoScrapBuffer buffer(a_file->actualChunkSize, kChunkAlignment);
            char* editorID = static_cast<char*>(buffer.data);
            a_file->ReadData(editorID, kEditorIDSize);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScripts1e6640(a_file);
            break;
        case kDATA: {
            const std::uint32_t size = a_file->actualChunkSize;
            if (size == GetDataSize1e50c0()) {
                LoadData(a_file, nullptr, 0);
                // NOTE: this path swaps data although nothing here has read into it.
                if (a_file->swapBytes) {
                    SwapData307920(&data);
                }
            } else {
                LoadData(a_file, &data, kWaterDataSize);
                if (a_file->swapBytes) {
                    SwapData307920(&data);
                }
                data.uvScaleA[0] = 100.0f;
                data.uvScaleA[1] = 100.0f;
                data.uvScaleA[2] = 100.0f;
                data.amplitudeA[0] = 1.0f;
                data.amplitudeA[1] = 0.5f;
                data.amplitudeA[2] = 0.25f;
                TESAttackDamageForm::Function1df190(0);
            }
            break;
        }
        case kFULL:
            LoadFullName1e83d0(this, a_file);
            break;
        case kDNAM:
            a_file->ReadData(&data, a_file->actualChunkSize < kWaterDataSize ? a_file->actualChunkSize : kWaterDataSize);
            if (a_file->swapBytes) {
                SwapData307920(&data);
            }
            break;
        case kNNAM:
            ReadTexture1f3100(&noiseTexture0, a_file);
            ReadTexture1f3100(&noiseTexture1, a_file);
            ReadTexture1f3100(&noiseTexture2, a_file);
            break;
        case kANAM:
            a_file->ReadData(&alpha, 1);
            break;
        case kFNAM:
            a_file->ReadData(&flags, 1);
            break;
        case kSNAM: {
            std::uint32_t formID = 0;
            a_file->ReadData(&formID, sizeof(formID));
            if (a_file->swapBytes) {
                ByteOrder::Swap(formID);
            }
            // The ID stays in the pointer's slot until the forms are linked.
            waterSound = reinterpret_cast<decltype(waterSound)>(static_cast<std::uintptr_t>(formID));
            break;
        }
        case kXNAM: {
            std::uint32_t formID = 0;
            a_file->ReadData(&formID, sizeof(formID));
            if (a_file->swapBytes) {
                ByteOrder::Swap(formID);
            }
            // The ID stays in the pointer's slot until the forms are linked.
            contactSpell = reinterpret_cast<decltype(contactSpell)>(static_cast<std::uintptr_t>(formID));
            break;
        }
        case kINAM: {
            std::uint32_t formID = 0;
            a_file->ReadData(&formID, sizeof(formID));
            if (a_file->swapBytes) {
                ByteOrder::Swap(formID);
            }
            // The ID stays in the pointer's slot until the forms are linked.
            imageSpace = reinterpret_cast<decltype(imageSpace)>(static_cast<std::uintptr_t>(formID));
            break;
        }
        case kTNAM: {
            std::uint32_t formID = 0;
            a_file->ReadData(&formID, sizeof(formID));
            if (a_file->swapBytes) {
                ByteOrder::Swap(formID);
            }
            // The ID stays in the pointer's slot until the forms are linked.
            materialType = reinterpret_cast<decltype(materialType)>(static_cast<std::uintptr_t>(formID));
            break;
        }
        case kGNAM: {
            FormChunkReader29ec80 reader(a_file);
            for (std::size_t i = 0; i < 3; ++i) {
                reader.ReadReference(waterWeatherControl[i]);
            }
            break;
        }
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
