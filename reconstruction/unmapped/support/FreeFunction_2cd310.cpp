// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2cd310 BSMultiBound::ProcessChild_2cd310
// Adapted bodies: none
#include "FreeFunction_2cd310.h"

// Implements BSMultiBound::ProcessChild_2cd310 matching the pinned binary behavior.
// BSParticleSystemManager::GetMasterParticleSystemAtUnlocked
extern "C" void GetMasterParticleSystemAtUnlocked(void* manager, ChildProcessArgs* args, uint32_t index);

// ProcessChild_2cd310: GUESS(low)
extern "C" void ProcessChild_2cd310(uint64_t child) {
    ChildProcessArgs args;
    args.value = g_defaultChildFloat;
    args.flag = 1;
    uint32_t index = static_cast<uint32_t>(child);
    GetMasterParticleSystemAtUnlocked(g_particleSystemManager, &args, index);
}
