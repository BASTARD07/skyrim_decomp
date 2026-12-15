// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FlameProjectile::Constructor: CRASHLOGGER_PDB(59818@2026.10.24)
// FlameProjectile, Projectile, TESObjectREFR, TESForm: GUESS(low); local stand-in views sized for the compared constructor, offsets read from the listing
// BSTArrayHeapAllocator, Zero4Member, CollisionArrayLike, unk1E0, unk1E8: GUESS(low); member shapes at the listing offsets 0x1E0 and 0x1E8
#pragma once

#include <cstdint>
#include <cstddef>

enum class FormType : std::uint8_t { None = 0 };

class TESFile;
struct TESFileArray {
    TESFile**     data;
    std::uint32_t size;
};
struct TESFileContainer {
    TESFileArray* array;
};

class BaseFormComponent {
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(BaseFormComponent* a_rhs);
};

class TESForm : public BaseFormComponent {
public:
    ~TESForm() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* a_rhs) override;
    TESFileContainer sourceFiles;      // 08
    std::uint32_t    formFlags;        // 10
    std::uint32_t    formID;           // 14
    std::uint16_t    inGameFormFlags;  // 18
    FormType         formType;         // 1A
    std::uint8_t     unk1B;            // 1B
    std::uint32_t    unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class NiRefObject {
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    volatile std::uint32_t refCount;
};
class BSHandleRefObject : public NiRefObject {
public:
    ~BSHandleRefObject() override;
};
class BSAnimationGraphEvent;
template <class T>
class BSTEventSink {
public:
    virtual ~BSTEventSink();
    virtual void ProcessEvent();
};
class IAnimationGraphManagerHolder {
public:
    virtual ~IAnimationGraphManagerHolder();
    virtual void Unk01();
};

struct NiPoint3 { float x, y, z; };
struct OBJ_REFR {
    void*    objectReference;
    NiPoint3 angle, location;
};
class BSExtraData;
class BaseExtraList {
public:
    virtual ~BaseExtraList();
    BSExtraData* data;
    void*        presence;
};
struct ReferenceExtraDataList {
    BaseExtraList data;
    std::uint32_t threadID, lock;
};

class TESObjectREFR : public TESForm,
                      public BSHandleRefObject,
                      public BSTEventSink<BSAnimationGraphEvent>,
                      public IAnimationGraphManagerHolder {
public:
    ~TESObjectREFR() override;
    OBJ_REFR               data;
    void*                  parentCell;
    void*                  loadedData;
    ReferenceExtraDataList extraList;
    std::uint64_t          unk90;
    std::uint16_t          refScale;
    std::int8_t            modelState;
    bool                   preDestroyed;
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Projectile : public TESObjectREFR {
public:
    Projectile();
    ~Projectile() override;
    std::uint8_t unkA0[0x140];
};
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

struct BSTArrayHeapAllocator {
    void*         _data;
    std::uint32_t _capacity;
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();
};
struct Zero4Member {
    std::uint32_t _value;
    Zero4Member();
    ~Zero4Member();
};
struct CollisionArrayLike {
    BSTArrayHeapAllocator allocator;
    Zero4Member           sizeField;
    std::uint32_t         unk14;
    ~CollisionArrayLike();
};

class FlameProjectile : public Projectile {
public:
    FlameProjectile();
    ~FlameProjectile() override;
    std::uint32_t      unk1E0 = 0;
    std::uint32_t      unk1E4;
    CollisionArrayLike unk1E8;
};
static_assert(sizeof(FlameProjectile) == 0x200, "FlameProjectile size");
static_assert(offsetof(FlameProjectile, unk1E8) == 0x1E8, "unk1E8 offset");
