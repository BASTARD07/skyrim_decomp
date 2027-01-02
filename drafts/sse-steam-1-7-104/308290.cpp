// Near miss: 12.5% | control-flow
// Source exposure: mixed (community headers; pinned-image observations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x308290 TESWeather::Load
// Adapted bodies: none

// Subrecord tags, written with the last letter first.
constexpr std::uint32_t kANAM = 0x4D414E41;
constexpr std::uint32_t kBNAM = 0x4D414E42;
constexpr std::uint32_t kCNAM = 0x4D414E43;
constexpr std::uint32_t kDNAM = 0x4D414E44;
constexpr std::uint32_t kENAM = 0x4D414E45;
constexpr std::uint32_t kFNAM = 0x4D414E46;
constexpr std::uint32_t kGNAM = 0x4D414E47;
constexpr std::uint32_t kHNAM = 0x4D414E48;
constexpr std::uint32_t kJNAM = 0x4D414E4A;
constexpr std::uint32_t kLNAM = 0x4D414E4C;
constexpr std::uint32_t kMNAM = 0x4D414E4D;
constexpr std::uint32_t kNNAM = 0x4D414E4E;
constexpr std::uint32_t kONAM = 0x4D414E4F;
constexpr std::uint32_t kPNAM = 0x4D414E50;
constexpr std::uint32_t kQNAM = 0x4D414E51;
constexpr std::uint32_t kRNAM = 0x4D414E52;
constexpr std::uint32_t kSNAM = 0x4D414E53;
constexpr std::uint32_t kTNAM = 0x4D414E54;
constexpr std::uint32_t kIMSP = 0x50534D49;
constexpr std::uint32_t kDATA = 0x41544144;
constexpr std::uint32_t kVMAD = 0x44414D56;
constexpr std::uint32_t kEDID = 0x44494445;
constexpr std::uint32_t kOBND = 0x444E424F;
constexpr std::uint32_t kMODL = 0x4C444F4D;
constexpr std::uint32_t kDALC = 0x434C4144;
constexpr std::uint32_t kEditorIDContext = 0x65;
constexpr std::uint32_t kTextureTagBase = 0x58543030;
constexpr std::uint32_t kTextureTagCount = 0x20;
constexpr std::uint32_t kEditorIDLimit = 0x200;

// Reverses a block of words where the file stores them the other way round.
inline void SwapWords(std::uint32_t* a_data, std::uint32_t a_rows)
{
    for (std::uint32_t row = 0; row < a_rows; ++row) {
        for (std::uint32_t col = 0; col < 4; ++col) {
            ByteOrder::Swap(a_data[row * 4 + col]);
        }
    }
}

bool TESWeather::Load(TESFile* a_file)
{
    if (a_file->GetFormType() != static_cast<std::uint8_t>(kWeatherFormType)) {
        return false;
    }
    Function1e6900(this, a_file);
    SetFormFlag(false);

    std::uint32_t loaded = 0;
    std::uint32_t directionalIndex = 0;
    std::uint32_t type = a_file->GetCurrentSubRecordType();
    if (type != 0) {
        do {
            switch (type) {
            case kANAM:
                ReadTexture1f3100(&cloudTextures[2], a_file);
                loaded |= 4;
                break;
            case kBNAM:
                ReadTexture1f3100(&cloudTextures[3], a_file);
                loaded |= 8;
                break;
            case kCNAM:
                ReadTexture1f3100(&cloudTextures[1], a_file);
                loaded |= 2;
                break;
            case kDNAM:
                ReadTexture1f3100(&cloudTextures[0], a_file);
                loaded |= 1;
                break;
            case kENAM:
                ReadTexture1f3100(&cloudTextures[4], a_file);
                loaded |= 0x10;
                break;
            case kDALC:
                ReadDirectional203ed0(&directionalAmbientLightingColors[directionalIndex], a_file);
                ++directionalIndex;
                break;
            case 0x304D414E: {  // NAM0
                std::memset(colorData, 0, sizeof(colorData));
                const std::uint32_t size = a_file->currentChunkSize;
                a_file->ReadData(colorData, size);
                if (size < 0xC1) {
                    colorData[12][0] = colorData[1][0];
                    colorData[12][1] = colorData[1][1];
                    colorData[12][2] = colorData[1][2];
                    colorData[12][3] = colorData[1][3];
                }
                if (a_file->version < 0x24) {
                    colorData[14][0] = 0xFFFFFF;
                    colorData[14][1] = 0xFFFFFF;
                    colorData[14][2] = 0xFFFFFF;
                    colorData[14][3] = 0xFFFFFF;
                }
                if (a_file->isBigEndian) {
                    SwapWords(&colorData[0][0], 0x11);
                }
                if (colorData[9][0] == 0) {
                    colorData[9][0] = colorData[4][0];
                }
                if (colorData[9][1] == 0) {
                    colorData[9][1] = colorData[4][1];
                }
                if (colorData[9][2] == 0) {
                    colorData[9][2] = colorData[4][2];
                }
                if (colorData[9][3] == 0) {
                    colorData[9][3] = colorData[4][3];
                }
                break;
            }
            case 0x314D414E:  // NAM1
                a_file->ReadUInt32MaybeSwapped(cloudLayerDisabledBits);
                break;
            case 0x324D414E:  // NAM2
                a_file->ReadData(&colorData[16][0], 0x10);
                if (a_file->isBigEndian) {
                    SwapWords(&colorData[16][0], 1);
                }
                break;
            case 0x334D414E:  // NAM3
                a_file->ReadData(&colorData[15][0], 0x10);
                if (a_file->isBigEndian) {
                    SwapWords(&colorData[15][0], 1);
                }
                break;
            case kDATA:
                if (a_file->currentChunkSize == 0x13) {
                    a_file->ReadData(&data, 0x13);
                } else if (a_file->currentChunkSize == 0x11) {
                    a_file->ReadData(&data, 0x11);
                    data.windDirection = 0;
                    data.windDirectionRange = 0;
                }
                break;
            case kVMAD:
                Function1e6640(this, a_file);
                break;
            case kEDID: {
                AutoMemContext context(kEditorIDContext);
                AutoScrapBuffer buffer(a_file->currentChunkSize, 8);
                char* editorID = static_cast<char*>(buffer.data);
                a_file->ReadData(editorID, kEditorIDLimit);
                SetFormEditorID(editorID);
                break;
            }
            case kOBND:
                LoadObjectBound(a_file);
                break;
            case kMODL:
                LoadModel1eade0(&aurora, a_file);
                break;
            case kFNAM: {
                const std::uint32_t size = a_file->currentChunkSize;
                a_file->ReadData(&fogData, size);
                if (a_file->isBigEndian) {
                    std::uint32_t* words = reinterpret_cast<std::uint32_t*>(&fogData);
                    const std::uint32_t count = (size == 0x20) ? 8 : 6;
                    for (std::uint32_t i = 0; i < count; ++i) {
                        ByteOrder::Swap(words[i]);
                    }
                }
                break;
            }
            case kGNAM: {
                std::uint32_t value = 0;
                a_file->ReadData(&value, 4);
                if (a_file->isBigEndian) {
                    ByteOrder::Swap(value);
                }
                sunGlareLensFlare = reinterpret_cast<BGSLensFlare*>(static_cast<std::uintptr_t>(value));
                break;
            }
            case kHNAM: {
                ChunkReader reader;
                ReaderInit_1ceac0(&reader, a_file);
                for (std::uint32_t i = 0; i < ColorTime::kTotal; ++i) {
                    reader.ReadForm(volumetricLighting[i]);
                }
                ReaderDestroy_1cec10(&reader);
                break;
            }
            case kIMSP: {
                ChunkReader reader;
                ReaderInit_1ceac0(&reader, a_file);
                for (std::uint32_t i = 0; i < ColorTime::kTotal; ++i) {
                    reader.ReadForm(imageSpaces[i]);
                }
                ReaderDestroy_1cec10(&reader);
                break;
            }
            case kJNAM:
                if (a_file->isBigEndian) {
                    SwapWords(reinterpret_cast<std::uint32_t*>(cloudAlpha), 0x20);
                }
                a_file->ReadData(cloudAlpha, 0x200);
                if (a_file->isBigEndian) {
                    SwapWords(reinterpret_cast<std::uint32_t*>(cloudAlpha), 0x20);
                }
                break;
            case kLNAM:
                a_file->ReadData(&numCloudLayers, 4);
                if (a_file->isBigEndian) {
                    ByteOrder::Swap(numCloudLayers);
                }
                break;
            case kMNAM: {
                ChunkReader reader;
                ReaderInit_1ceac0(&reader, a_file);
                reader.ReadForm(precipitationData);
                ReaderDestroy_1cec10(&reader);
                break;
            }
            case kNNAM: {
                std::uint32_t value = 0;
                a_file->ReadData(&value, 4);
                if (a_file->isBigEndian) {
                    ByteOrder::Swap(value);
                }
                referenceEffect = reinterpret_cast<BGSReferenceEffect*>(static_cast<std::uintptr_t>(value));
                break;
            }
            case kONAM:
                a_file->ReadData(cloudLayerSpeedY, 0x20);
                cloudLayerSpeedY[0] = static_cast<std::int8_t>((cloudLayerSpeedY[0] >> 1) + 0x7F);
                cloudLayerSpeedY[1] = static_cast<std::int8_t>((cloudLayerSpeedY[1] >> 1) + 0x7F);
                cloudLayerSpeedY[2] = static_cast<std::int8_t>((cloudLayerSpeedY[2] >> 1) + 0x7F);
                cloudLayerSpeedY[3] = static_cast<std::int8_t>((cloudLayerSpeedY[3] >> 1) + 0x7F);
                break;
            case kPNAM:
                if (a_file->isBigEndian) {
                    SwapWords(&cloudColorData[0][0], 0x20);
                }
                a_file->ReadData(cloudColorData, 0x200);
                if (a_file->isBigEndian) {
                    SwapWords(&cloudColorData[0][0], 0x20);
                }
                break;
            case kQNAM:
                a_file->ReadData(cloudLayerSpeedX, 0x20);
                break;
            case kRNAM:
                a_file->ReadData(cloudLayerSpeedY, 0x20);
                break;
            case kSNAM: {
                WeatherSound* sound = static_cast<WeatherSound*>(Alloc10b9f0(sizeof(WeatherSound)));
                if (sound != nullptr) {
                    sound->formID = 0;
                    sound->unk04 = 0;
                }
                a_file->ReadData(sound, sizeof(WeatherSound));
                if (a_file->isBigEndian) {
                    ByteOrder::Swap(sound->formID);
                    ByteOrder::Swap(sound->unk04);
                }
                AddCompileIndex1e6d00(sound->formID, a_file);
                if (sound != nullptr) {
                    BSSimpleList<WeatherSound*>::Node* tail = &sounds._listHead;
                    for (auto* node = sounds._listHead.next; node != nullptr; node = node->next) {
                        tail = node;
                    }
                    if (tail->item == nullptr) {
                        tail->item = sound;
                    } else {
                        auto* node = static_cast<BSSimpleList<WeatherSound*>::Node*>(
                            MemoryManager::Instance().Allocate(sizeof(BSSimpleList<WeatherSound*>::Node), 0, false));
                        if (node == nullptr) {
                            tail->next = nullptr;
                        } else {
                            node->item = sound;
                            node->next = nullptr;
                            tail->next = node;
                        }
                    }
                }
                break;
            }
            case kTNAM: {
                std::uint32_t value = 0;
                a_file->ReadData(&value, 4);
                if (a_file->isBigEndian) {
                    ByteOrder::Swap(value);
                }
                BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(&skyStatics);
                const std::uint32_t index = AddUninitialized_ce0a20(
                    static_cast<BSTArrayBase*>(&skyStatics), functor, skyStatics.capacity, sizeof(TESObjectSTAT*));
                static_cast<TESObjectSTAT**>(skyStatics.data)[index] =
                    reinterpret_cast<TESObjectSTAT*>(static_cast<std::uintptr_t>(value));
                break;
            }
            default:
                if (type >= kTextureTagBase && type < kTextureTagBase + kTextureTagCount) {
                    const std::uint32_t index = type - kTextureTagBase;
                    ReadTexture1f3100(&cloudTextures[index], a_file);
                    loaded |= 1u << index;
                }
                break;
            }
        } while (a_file->SeekNextSubrecord() && ((type = a_file->GetCurrentSubRecordType()), type != 0));
    }
    cloudLayerDisabledBits |= ~loaded;
    return true;
}
