// 0x311fb0 TESWorldSpace::Function311fb0
// CI hash: 0x311fb0 ?Function311fb0@TESWorldSpace@@QEAAXXZ
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; CommonLibSSE-NG declarations; through AutoMemContext.h, MemoryManager.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from binary analysis.
// Adapted bodies: none.
// SeekForm, GetCurrentSubRecordType, SeekNextSubrecord, ReadData: CRASHLOGGER_PDB(59818@2026.10.24)
// Function311fb0, Functionfc7090, Functionfc70d0, SwapBytes313400, g_ioManager: GUESS(low)
#include "TESWorldSpace_311fb0.h"
#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

void TESWorldSpace::Function311fb0()
{
    AutoMemContext memContext(0x6B);
    if (maxHeightData) {
        return;
    }
    IOManager* io = g_ioManager;
    bool locked;
    if (GetCurrentThreadId() != io->ownerThreadID) {
        io->Functionfc7090();
        locked = true;
    } else {
        locked = false;
    }
    std::int32_t fileCount = sourceFiles ? static_cast<std::int32_t>(sourceFiles->size) : 0;
    for (std::int32_t i = fileCount - 1; i >= 0; --i) {
        TESFile* file = GetFile(i);
        if (!file) {
            continue;
        }
        if (file->SeekForm(this)) {
            do {
                std::uint32_t sub = file->GetCurrentSubRecordType();
                if (!sub) {
                    break;
                }
                if (sub == 0x5444484D) {
                    std::uint32_t size = file->chunkSize;
                    auto*         data = static_cast<std::int8_t*>(MemoryManager::Instance().Allocate(size, 0, false));
                    maxHeightData      = data;
                    file->ReadData(data, size);
                    if (file->swapBytes) {
                        SwapBytes313400(data, size);
                    }
                    i = -1;
                    break;
                }
            } while (file->SeekNextSubrecord());
        }
    }
    if (locked) {
        g_ioManager->Functionfc70d0();
    }
}
