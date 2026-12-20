// Source exposure: mixed (community headers and CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; declarations follow the community headers and the project units named below; no external body is copied.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectCELL::Flag, cellFlags, extraList, cellData, waterHeight, lightingTemplate, TESFullName, TESFullName::fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// INTERIOR_DATA, EXTERIOR_DATA, BGSDirectionalAmbientLightingColors, BGSTerrainVisibilityData, BGSLightingTemplate, TESDataHandler::saveLoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::LoadObjectBound, TESForm::SetFormEditorID, TESFile::GetFormType, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData, TESFile::actualChunkSize, TESFile::fileOffset, TESFile::isBigEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::GetExteriorData, TESObjectCELL::GetInteriorData, TESFullName::LoadFullNameChunk, TESFile::IsESM, AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::GetLastParent, TESFile::ReadUInt32MaybeSwapped, TESForm::FinishInitItem, g_dataHandler219ded8: GUESS(low); names the matched project units give these addresses
// Function1e6900, Function1e6640, Function1cb7f0, Function15b040, EndianSwap, ResetCellData, interiorOffset, kNoWaterHeight, Slot01..Slot32: GUESS(low)
// MemoryManager, g_memoryManager, g_memoryManagerState, Initialize, Allocate, EXTERIOR_DATA::Destroy: GUESS(low)
// TESObjectCELL::Load: GUESS(medium); the function is the TESForm Load slot shape (form type test, subrecord loop) for the cell form type
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/AutoMemContext.h"

class TESObjectCELL;

class MemoryManager
{
public:
    void Initialize(std::uint32_t* a_state);                                           // callee at 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_alignRequired);  // callee at 0xcde250
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// operator new, operator new[]: the engine's global heap entry points.
void* operator new(std::size_t a_size);    // callee at 0x10b9f0
void* operator new[](std::size_t a_size);  // callee at 0x10ba30

class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                              // callee at 0xcddfd0

    void* QPtr() const noexcept { return ptr_; }

private:
    void* ptr_;
};
static_assert(sizeof(AutoScrapBuffer) == 8, "AutoScrapBuffer size");

class TESFile
{
public:
    std::uint8_t GetFormType();                                        // callee at 0x1cd7d0
    std::int32_t GetCurrentSubRecordType();                            // callee at 0x1cdc10
    bool SeekNextSubrecord();                                          // callee at 0x1cdc60
    bool ReadData(void* a_buf, std::uint32_t a_size);                  // callee at 0x1cdd10
    bool IsESM();                                                      // callee at 0x1ce3e0
    TESFile* GetLastParent();                                          // callee at 0x1ce8b0
    void Function1cb7f0(TESObjectCELL* a_cell, std::uint32_t a_offset);  // callee at 0x1cb7f0
    bool ReadUInt32MaybeSwapped(std::uint32_t* a_value);               // callee at 0x146260

    std::uint8_t unk000[0x2A0];   // 000
    std::uint32_t actualChunkSize;  // 2A0
    std::uint32_t filesize;       // 2A4
    std::uint32_t fileOffset;     // 2A8
    std::uint8_t unk2AC[0x3D];    // 2AC
    bool isBigEndian;             // 2E9
};

class TESDataHandler
{
public:
    std::uint8_t unk000[0xDA0];  // 000
    bool masterSave;             // DA0
    bool blockSave;              // DA1
    bool saveLoadGame;           // DA2
};

extern TESDataHandler* g_dataHandler219ded8;

class BGSTerrainVisibilityData
{
public:
    explicit BGSTerrainVisibilityData(std::uint64_t a_first);  // callee at 0x51ce40
    void Load(TESFile* a_file);                                 // callee at 0x51d070

    std::uint64_t unk00;  // 00
};

struct BGSLightingTemplate;

class BGSDirectionalAmbientLightingColors
{
public:
    BGSDirectionalAmbientLightingColors();  // callee at 0x203e90

    std::uint8_t unk00[0x20];  // 00
};

// INTERIOR_DATA: the XCLL lighting of an interior cell, on the engine heap.
struct INTERIOR_DATA
{
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.Initialize(&g_memoryManagerState);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    INTERIOR_DATA()
    {
        ambient = 0;
        directional = 0;
        fogColorNear = 0;
        fogNear = 0.0f;
        fogFar = 0.0f;
        directionalXY = 0;
        directionalZ = 0;
        directionalFade = 1.0f;
        clipDist = 0.0f;
        fogPower = 1.0f;
        fogColorFar = 0;
        fogClamp = 1.0f;
        lightFadeStart = 0.0f;
        lightFadeEnd = 0.0f;
        lightingTemplateInheritanceFlags = 0x79F;
        interiorOffset = 0;
    }

    void EndianSwap();  // callee at 0x295c30

    std::uint32_t ambient;                                                 // 00
    std::uint32_t directional;                                             // 04
    std::uint32_t fogColorNear;                                            // 08
    float fogNear;                                                         // 0C
    float fogFar;                                                          // 10
    std::uint32_t directionalXY;                                           // 14
    std::uint32_t directionalZ;                                            // 18
    float directionalFade;                                                 // 1C
    float clipDist;                                                        // 20
    float fogPower;                                                        // 24
    BGSDirectionalAmbientLightingColors directionalAmbientLightingColors;  // 28
    std::uint32_t fogColorFar;                                             // 48
    float fogClamp;                                                        // 4C
    float lightFadeStart;                                                  // 50
    float lightFadeEnd;                                                    // 54
    std::uint32_t lightingTemplateInheritanceFlags;                        // 58
    std::uint32_t interiorOffset;                                          // 5C - file offset of the cell record
};
static_assert(sizeof(INTERIOR_DATA) == 0x60, "INTERIOR_DATA size");

// EXTERIOR_DATA: the XCLC grid data of an exterior cell, on the engine heap.
struct EXTERIOR_DATA
{
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.Initialize(&g_memoryManagerState);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    EXTERIOR_DATA() :
        cellX(0),
        cellY(0),
        maxHeightData(nullptr),
        lodVisData(nullptr),
        worldX(0.0f),
        worldY(0.0f),
        landHideFlags(0)
    {
    }

    // Destroy stands in for the out-of-line scalar deleting destructor at 0x2d38c0.
    // noexcept: assume the implicit non-throwing destructor contract, as in ClearDataComponent at 0x1d2760.
    void Destroy(std::uint32_t a_flags) noexcept;  // callee at 0x2d38c0

    std::int32_t cellX;                    // 00
    std::int32_t cellY;                    // 04
    char* maxHeightData;                   // 08 - MHDT
    BGSTerrainVisibilityData* lodVisData;  // 10 - TVDT
    float worldX;                          // 18
    float worldY;                          // 1C
    std::uint8_t landHideFlags;            // 20
};
static_assert(sizeof(EXTERIOR_DATA) == 0x28, "EXTERIOR_DATA size");

class ExtraDataList
{
public:
    void Function15b040(TESFile* a_file, TESObjectCELL* a_cell);  // callee at 0x15b040

    std::uint8_t unk00[0x18];  // 00
};

class TESForm
{
public:
    virtual ~TESForm();                              // 00
    virtual void Slot01();                           // 01
    virtual void Slot02();                           // 02
    virtual void Slot03();                           // 03
    virtual void InitializeData();                   // 04
    virtual void ClearData();                        // 05
    virtual bool Load(TESFile* a_file);              // 06
    virtual void Slot07();                           // 07
    virtual void Slot08();                           // 08
    virtual void Slot09();                           // 09
    virtual void Slot0A();                           // 0A
    virtual void Slot0B();                           // 0B
    virtual void Slot0C();                           // 0C
    virtual void Slot0D();                           // 0D
    virtual void Slot0E();                           // 0E
    virtual void Slot0F();                           // 0F
    virtual void Slot10();                           // 10
    virtual void Slot11();                           // 11
    virtual void Slot12();                           // 12
    virtual void Slot13();                           // 13
    virtual void Slot14();                           // 14
    virtual void Slot15();                           // 15
    virtual void Slot16();                           // 16
    virtual void Slot17();                           // 17
    virtual void Slot18();                           // 18
    virtual void Slot19();                           // 19
    virtual void Slot1A();                           // 1A
    virtual void Slot1B();                           // 1B
    virtual void Slot1C();                           // 1C
    virtual void Slot1D();                           // 1D
    virtual void Slot1E();                           // 1E
    virtual void Slot1F();                           // 1F
    virtual void Slot20();                           // 20
    virtual void Slot21();                           // 21
    virtual void Slot22();                           // 22
    virtual void Slot23();                           // 23
    virtual void Slot24();                           // 24
    virtual void Slot25();                           // 25
    virtual void LoadObjectBound(TESFile* a_file);   // 26
    virtual void Slot27();                           // 27
    virtual void Slot28();                           // 28
    virtual void Slot29();                           // 29
    virtual void Slot2A();                           // 2A
    virtual void Slot2B();                           // 2B
    virtual void Slot2C();                           // 2C
    virtual void Slot2D();                           // 2D
    virtual void Slot2E();                           // 2E
    virtual void Slot2F();                           // 2F
    virtual void Slot30();                           // 30
    virtual void Slot31();                           // 31
    virtual void Slot32();                           // 32
    virtual bool SetFormEditorID(const char* a_str);  // 33

    void Function1e6900(TESFile* a_file);  // callee at 0x1e6900
    void FinishInitItem(bool a_set);       // callee at 0x1e60b0
    void Function1e6640(TESFile* a_file);  // callee at 0x1e6640
    TESFile* GetFile(std::int32_t a_idx) const;  // callee at 0x1e5ae0

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    static void LoadFullNameChunk(TESFullName* a_fullName, TESFile* a_file);  // callee at 0x1e83d0

    void* fullName;  // 08 - BSFixedString
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    enum Flag : std::uint16_t
    {
        kInterior = 1 << 0,
        kHasWater = 1 << 1,
        kHasTempData = 1 << 4,
        kHandChanged = 1 << 6,
    };

    union CellData
    {
        EXTERIOR_DATA* exterior;  // XCLC
        INTERIOR_DATA* interior;  // XCLL
    };

    bool Load(TESFile* a_file) override;  // compared: 0x2b82b0

    EXTERIOR_DATA* GetExteriorData() const;  // callee at 0x2bbc00
    INTERIOR_DATA* GetInteriorData() const;  // callee at 0x2bbc20

    // ResetCellData: replaces the cell's interior or exterior data with a fresh one of the kind the flags name.
    void ResetCellData()
    {
        AutoMemContext context(106);
        if (cellData.exterior) {
            if (cellFlags & kInterior) {
                delete cellData.interior;
            } else {
                cellData.exterior->Destroy(1);
            }
            cellData.exterior = nullptr;
        }
        if (cellFlags & kInterior) {
            cellData.interior = new INTERIOR_DATA;
        } else {
            cellData.exterior = new EXTERIOR_DATA;
        }
    }

    std::uint8_t unk30[0x10];              // 30 - grass locks
    std::uint16_t cellFlags;               // 40
    std::uint16_t cellGameFlags;           // 42
    std::uint8_t unk44[4];                 // 44
    ExtraDataList extraList;               // 48
    std::uint8_t unk60[8];                 // 60
    CellData cellData;                     // 68
    void* cellLand;                        // 70
    float waterHeight;                     // 78 - XCLW
    std::uint8_t unk7C[0xBC];              // 7C
    BGSLightingTemplate* lightingTemplate;  // 138 - LTMP, a form id until the form is initialised
    std::uint64_t unk140;                  // 140
};
static_assert(sizeof(TESObjectCELL) == 0x148, "TESObjectCELL size");
