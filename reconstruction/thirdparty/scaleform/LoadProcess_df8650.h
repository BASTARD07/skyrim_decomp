// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Scaleform::GFx::LoadProcess, Scaleform::GFx::ImportData, Scaleform::GFx::LoadData: STANDIN GUESS(low)
// Scaleform::GFx::LoadProcess::AddImportData: CRASHLOGGER_PDB(59818@2026.10.24)
// ImportNames, ImportNames::data, ImportNames::size, ImportNames::capacity, ImportData::names, ImportData::sourceUrl, ImportData::unk20: GUESS(low)
// GString: from GString_cff530.h, labelled there
// ImportData::index, ImportData::unk28, ImportData::pNext, LoadData::unk00, LoadData::pFirstImport, LoadData::pLastImport, LoadProcess::unk00, LoadProcess::pLoadData, LoadProcess::importIndex, LoadProcess::importCount, LoadProcess::pFirstImport, unk40, unk348, unk354: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "GString_cff530.h"

namespace Scaleform {
namespace GFx {

// The names that a movie imports from another file.
struct ImportNames
{
    ~ImportNames();  // callee at 0xd7bbb0

    void*       data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

struct ImportData
{
    ImportNames   names;      // 00
    GString       sourceUrl;  // 18
    std::uint32_t unk20;
    std::uint32_t index;
    ImportData*   pNext;
};
static_assert(offsetof(ImportData, index) == 0x24, "index sits at 0x24");
static_assert(offsetof(ImportData, pNext) == 0x28, "pNext sits at 0x28");

// The chain head is read by other threads while loading, so it is an atomic pointer.
struct LoadData
{
    std::uint8_t             unk00[0x100];
    // volatile: Scaleform atomic field shared across loading/worker threads.
    ImportData* volatile pFirstImport;
    ImportData*              pLastImport;
};
static_assert(offsetof(LoadData, pFirstImport) == 0x100, "pFirstImport sits at 0x100");
static_assert(offsetof(LoadData, pLastImport) == 0x108, "pLastImport sits at 0x108");

class LoadProcess
{
public:
    // Numbers the import record and appends it to this process and to the load data chain.
    void AddImportData(ImportData* imp);  // compared: 0xdf8650

    std::uint8_t  unk00[0x38];
    LoadData*     pLoadData;
    std::uint8_t  unk40[0x304];
    std::uint32_t importIndex;
    std::uint8_t  unk348[8];
    std::uint32_t importCount;
    std::uint8_t  unk354[0x14];
    ImportData*   pFirstImport;
};
static_assert(offsetof(LoadProcess, pLoadData) == 0x38, "pLoadData sits at 0x38");
static_assert(offsetof(LoadProcess, importIndex) == 0x344, "importIndex sits at 0x344");
static_assert(offsetof(LoadProcess, importCount) == 0x350, "importCount sits at 0x350");
static_assert(offsetof(LoadProcess, pFirstImport) == 0x368, "pFirstImport sits at 0x368");

}  // namespace GFx
}  // namespace Scaleform
