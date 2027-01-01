// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3065e0 TESWaterForm::Load
// CI hash: 0x3065e0 ?Load@TESWaterForm@@UEAA_NPEAVTESFile@@@Z
// TODO body: RVA 0x3065e0, 1568 bytes, TESWaterForm::Load.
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
constexpr std::uint32_t kColorDataSize = 0xE8;

// A form reference is four bytes in the file and a pointer-sized slot until it is resolved.
// Forced: the target expands this in each reference case.
template <class T>
__forceinline void ReadReference(TESFile* a_file, T*& a_slot)  // forced: expanded in each reference case
{
    std::uint32_t formID = 0;
    a_file->ReadData(&formID, sizeof(formID));
    if (a_file->swapBytes) {
        ByteOrder::Swap(formID);
    }
    a_slot = reinterpret_cast<T*>(static_cast<std::uintptr_t>(formID));
}

// Forced: the target expands this in both velocity cases.
__forceinline void ReadPoint(TESFile* a_file, NiPoint3& a_target)
{
    float point[3];
    a_file->ReadData(point, sizeof(point));
    if (a_file->swapBytes) {
        for (std::uint32_t i = 0; i < 3; ++i) {
            ByteOrder::Swap(point[i]);
        }
    }
    a_target.x = point[0];
    a_target.y = point[1];
    a_target.z = point[2];
}

// Reads the water type from a plugin file, one chunk at a time.
bool TESWaterForm::Load(TESFile* a_file)
{
    if (a_file->GetFormType() != static_cast<std::uint8_t>(kWaterFormType)) {
        return false;
    }
    LoadFormFlags_1e6900(this, a_file);
    Function1e60b0(false);
    for (std::int32_t chunk = a_file->GetCurrentChunkID(); chunk != 0; chunk = a_file->GetCurrentChunkID()) {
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
        case kNAM1:
            ReadPoint(a_file, angularVelocity);
            break;
        case kNAM0:
            ReadPoint(a_file, linearVelocity);
            break;
        case kNAM5:
            ReadTexture1f3100(&noiseTexture3, a_file);
            break;
        case kOBND:
            LoadObjectBound(a_file);
            break;
        case kEDID: {
            AutoMemContext context(kEditorIDContext);
            AutoScrapBuffer buffer(a_file->chunkSize, kChunkAlignment);
            char* editorID = static_cast<char*>(buffer.data);
            a_file->ReadData(editorID, kEditorIDSize);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScripts1e6640(a_file);
            break;
        case kDATA: {
            const std::uint32_t size = a_file->chunkSize;
            if (size == GetColorDataSize1e50c0()) {
                LoadColorData1e37d0(a_file, nullptr, 0);
                if (a_file->swapBytes) {
                    SwapColorData307920(&data);
                }
            } else {
                LoadColorData1e37d0(a_file, &data, kColorDataSize);
                if (a_file->swapBytes) {
                    SwapColorData307920(&data);
                }
                data.fog[0] = 100.0f;
                data.fog[1] = 100.0f;
                data.fog[2] = 100.0f;
                data.fog[3] = 1.0f;
                data.fog[4] = 0.5f;
                data.fog[5] = 0.25f;
                TESAttackDamageForm::Function1df190(0);
            }
            break;
        }
        case kFULL:
            LoadFullName1e83d0(this, a_file);
            break;
        case kDNAM:
            a_file->ReadData(&data, a_file->chunkSize < kColorDataSize ? a_file->chunkSize : kColorDataSize);
            if (a_file->swapBytes) {
                SwapColorData307920(&data);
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
        case kSNAM:
            ReadReference(a_file, waterSound);
            break;
        case kXNAM:
            ReadReference(a_file, contactSpell);
            break;
        case kINAM:
            ReadReference(a_file, imageSpace);
            break;
        case kTNAM:
            ReadReference(a_file, materialType);
            break;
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
