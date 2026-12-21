// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorldObject, bhkSerializable, bhkShape, hkpShape, hkpWorldObject, NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorldObject::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name bhkWorldObject::LinkObject_140DA3660
// NiRTTI, bhkWorld, hkpWorld, ahkpWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorldObject::GetWorldObjectForLink, bhkShape::PrepareLegacyShape, NiStream::fileVersion: GUESS(low)
// hkpShape::shapeType, hkpWorldObject::shape, unknown08, unknown10, unknown18, unknown20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiRTTI;
class bhkWorld;
class hkpWorld;
class ahkpWorld;

struct hkpShape
{
    std::uint8_t unknown00[0x18];
    std::uint32_t shapeType;  // 18
};
static_assert(offsetof(hkpShape, shapeType) == 0x18, "hkpShape::shapeType offset");

struct hkpWorldObject
{
    std::uint8_t unknown00[0x08];
    hkpShape* shape;  // 08
};
static_assert(offsetof(hkpWorldObject, shape) == 0x08, "hkpWorldObject::shape offset");

class bhkShape
{
public:
    void PrepareLegacyShape(bool a_flag);  // external: 0x1053a40

    std::uint8_t unknown00[0x10];
    hkpShape* referencedObject;  // 10
};
static_assert(offsetof(bhkShape, referencedObject) == 0x10, "bhkShape::referencedObject offset");

class NiStream
{
public:
    bhkShape* ReadLinkID();  // external: 0xee5390

    std::uint8_t unknown00[0x08];
    std::uint32_t fileVersion;  // 08
};
static_assert(offsetof(NiStream, fileVersion) == 0x08, "NiStream::fileVersion offset");

class bhkSerializable
{
public:
    virtual ~bhkSerializable();                       // 00
    virtual void Slot01();                            // 01
    virtual const NiRTTI* GetRTTI() const;            // 02
    virtual void Slot03();                            // 03
    virtual void Slot04();                            // 04
    virtual void Slot05();                            // 05
    virtual void Slot06();                            // 06
    virtual void Slot07();                            // 07
    virtual void Slot08();                            // 08
    virtual void Slot09();                            // 09
    virtual void Slot0A();                            // 0A
    virtual void Slot0B();                            // 0B
    virtual void Slot0C();                            // 0C
    virtual void Slot0D();                            // 0D
    virtual void Slot0E();                            // 0E
    virtual void Slot0F();                            // 0F
    virtual void Slot10();                            // 10
    virtual void Slot11();                            // 11
    virtual void Slot12();                            // 12
    virtual void Slot13();                            // 13
    virtual void Slot14();                            // 14
    virtual void Slot15();                            // 15
    virtual void Slot16();                            // 16
    virtual void Slot17();                            // 17
    virtual void LoadBinary(NiStream& a_stream);      // 18
    virtual void LinkObject(NiStream& a_stream);      // 19 external: 0x1082780
    virtual bool RegisterStreamables(NiStream& a_stream);  // 1A
    virtual void SaveBinary(NiStream& a_stream);      // 1B
    virtual void Slot1C();                            // 1C
    virtual void Slot1D();                            // 1D
    virtual void Slot1E();                            // 1E
    virtual void Slot1F();                            // 1F
    virtual void Slot20();                            // 20
    virtual void Slot21();                            // 21
    virtual void Slot22();                            // 22
    virtual void Slot23();                            // 23
    virtual void Slot24();                            // 24
    virtual void Slot25();                            // 25
    virtual void AdjustRefCount(bool a_increment);    // 26
    virtual hkpWorld* GetWorld1();                    // 27
    virtual ahkpWorld* GetWorld2();                   // 28
    virtual void MoveToWorld(bhkWorld* a_world);      // 29
    virtual void Slot2A();                            // 2A
    virtual void Slot2B();                            // 2B
    virtual void Slot2C();                            // 2C
    virtual void Slot2D();                            // 2D
    virtual void Slot2E();                            // 2E
    virtual hkpWorldObject* GetWorldObjectForLink(std::uint32_t& a_outInfo);  // 2F

    inline hkpWorldObject* GetWorldObjectForLink()
    {
        std::uint32_t linkInfo;
        return GetWorldObjectForLink(linkInfo);
    }

    std::uint8_t unknown08[0x18];
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkWorldObject : public bhkSerializable
{
public:
    virtual ~bhkWorldObject() override;                       // 00
    virtual const NiRTTI* GetRTTI() const override;           // 02
    virtual void LoadBinary(NiStream& a_stream) override;     // 18
    virtual void LinkObject(NiStream& a_stream) override;     // 19 compared: 0x1047890
    virtual bool RegisterStreamables(NiStream& a_stream) override;  // 1A
    virtual void SaveBinary(NiStream& a_stream) override;     // 1B
    virtual void AdjustRefCount(bool a_increment) override;   // 26
    virtual hkpWorld* GetWorld1() override;                   // 27
    virtual ahkpWorld* GetWorld2() override;                  // 28
    virtual void MoveToWorld(bhkWorld* a_world) override;     // 29

    std::uint8_t unknown20[0x8];  // 20
};
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");
