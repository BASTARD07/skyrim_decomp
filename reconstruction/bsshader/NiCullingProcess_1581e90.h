// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// NiCullingProcess::SetFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCullingProcess::NiCullingProcess, NiCullingProcess::~NiCullingProcess: GUESS(low)
// NiCullingProcess layout, ~NiCullingProcess at slot 15: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_00 through Unk_14: GUESS(low); placeholders for the slots before the destructor
#pragma once

#include <cstdint>

class NiCamera;
class NiVisibleArray;

class NiCullingProcess
{
public:
    explicit NiCullingProcess(NiVisibleArray* a_visibleSet);
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual ~NiCullingProcess();  // 15

    void SetFrustum(const NiFrustum& a_frustum);

    bool useVirtualAppend;  // 08
    NiVisibleArray* visibleSet;  // 10
    NiCamera* camera;  // 18
    NiFrustum frustum;  // 20
    NiFrustumPlanes planes;  // 3C
    std::uint8_t unknownAC[0x128 - 0xAC];
};
static_assert(sizeof(NiCullingProcess) == 0x128, "NiCullingProcess size");
