// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// BSCullingProcess: GUESS(low); the lower slots are placeholders
// ~BSCullingProcess at slot 15: CRASHLOGGER_PDB(59818@2026.10.24)
// cullMode: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class BSCompoundFrustumCache;
class BSMultiBoundRoom;
class CullableObject;
class NiCamera;

class BSCullingProcess
{
public:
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
    virtual ~BSCullingProcess();  // 15

    std::uint8_t unknown08[0x10];
    NiCamera* camera;  // 18
    // Prepare, TestSharedNode: GUESS(low); the image calls them on the process with these arguments
    void Prepare();
    bool TestSharedNode(const CullableObject* a_node);

    std::uint8_t unknown20[0x30190 - 0x20];
    BSCompoundFrustumCache* unk30190;  // 30190
    std::uint32_t cullMode;  // 30198
    std::uint8_t unknown3019C[4];
    BSMultiBoundRoom* unk301A0;  // 301A0
};
