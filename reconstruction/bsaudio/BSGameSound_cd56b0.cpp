// Source exposure: mixed (the pinned image listing; through BSGameSound_cd56b0.h, CommonLibSSE-NG declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0xcd56b0 BSGameSound::Functioncd56b0
// CI hash: 0xcd56b0 ??0BSGameSound@@QEAA@AEBVSoundInit@@@Z
// Adapted bodies: none
#include "BSGameSound_cd56b0.h"

// The engine's default sound position, three floats the constructor copies in.
extern float g_defaultSoundPosition[3];

BSGameSound::BSGameSound(const SoundInit& a_init)
{
    unk20 = g_defaultSoundPosition[0];
    unk24 = g_defaultSoundPosition[1];
    unk28 = g_defaultSoundPosition[2];
    unk30 = 0;
    unk38 = 0;
    unk40 = a_init.first;
    unk44 = a_init.second;
    unk48 = a_init.third;
    unk4C = 0;
    unk50 = 0;
    unk54 = 0;
    unk58 = 0;
    flags5C = 0x100;
    unk60 = 0;
    unk64 = 0;
    unk68 = 0;
    unk6C = 0;
    unk70 = 0x3F800000;
    unk74 = 0;
    unk78 = 0;
    unk80 = 0x7F7FFFFF;
    unk88 = 0;
    unk90 = 0;
    unk98 = 0;
    unkA0 = 0;
    unkA8 = 0x80;
    unkAC = 0;
    unkB0 = 0;
    unkB8 = 0;
    unkC0 = 0x64;
    unkC1 = 0;
}
