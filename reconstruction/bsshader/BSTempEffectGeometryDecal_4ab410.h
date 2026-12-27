// Source exposure: mixed (community declarations; FNV sibling and F3 sibling resemblances, not opened; local drafts and the pinned image).
// Code origin: original reconstruction from the pinned image and a local draft.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Adapted bodies: none known. The origin check reports NiAlphaProperty::SetAlphaBlending as similar to
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiAlphaProperty.cpp:26 (MIT). This inherited
// helper was retained as supplied. The upstream body was not opened during this experiment.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTempEffectGeometryDecal, NiAlphaProperty, BSFixedString, NiPoint3, NiMatrix3, BSGeometry, NiSkinInstance, BSDismemberSkinInstance, NiSkinPartition, BSShaderMaterial, BSEffectShaderMaterial, NiPointer, NiObject, NiObjectNET, NiRefObject, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectGeometryDecal::CreateSkinnedDecal, CreateSkinnedDecal, AutoScrapBuffer, CopyChecked, SkinVertices, UnpackSkinnedVertices, TestDecalTriangle, FloatToHalf, HalfToFloat, NiAbs, Float4, AttributeOffset, g_skinnedDecalName: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <new>

#define NDEBUG
#define _XM_VECTORCALL_ 0
#include <DirectXMath.h>

class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);
    void Deallocate(void* a_mem);
};

class MemoryManager
{
public:
    static MemoryManager& Instance()
    {
        if (s_initState != 2) {
            EnsureInit(&s_instance, &s_initState);
        }
        return s_instance;
    }

    static void EnsureInit(MemoryManager* a_mgr, std::int32_t* a_state);
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_reserved);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);

    static MemoryManager s_instance;
    static std::int32_t s_initState;
};

template <class T>
class AutoScrapBuffer
{
public:
    explicit AutoScrapBuffer(std::uint32_t a_count)
    {
        data = static_cast<T*>(
            MemoryManager::Instance().GetThreadScrapHeap(0)->Allocate(static_cast<std::size_t>(a_count) * sizeof(T), 0x10));
    }

    ~AutoScrapBuffer()
    {
        MemoryManager::Instance().GetThreadScrapHeap(0)->Deallocate(data);
    }

    T* Get() const { return data; }
    operator T*() const { return data; }

    T* data;
};

inline float NiAbs(float a_value)
{
    return a_value < 0.0f ? -a_value : a_value;
}

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(const NiPoint3& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
    bool Inverse(NiMatrix3& a_inv) const
    {
        a_inv.entry[0][0] = entry[1][1] * entry[2][2] - entry[1][2] * entry[2][1];
        a_inv.entry[0][1] = entry[0][2] * entry[2][1] - entry[0][1] * entry[2][2];
        a_inv.entry[0][2] = entry[0][1] * entry[1][2] - entry[0][2] * entry[1][1];
        float f10 = entry[1][2] * entry[2][0] - entry[1][0] * entry[2][2];
        a_inv.entry[1][0] = f10;
        a_inv.entry[1][1] = entry[0][0] * entry[2][2] - entry[0][2] * entry[2][0];
        a_inv.entry[1][2] = entry[0][2] * entry[1][0] - entry[0][0] * entry[1][2];
        float f20 = entry[1][0] * entry[2][1] - entry[1][1] * entry[2][0];
        a_inv.entry[2][0] = f20;
        a_inv.entry[2][1] = entry[0][1] * entry[2][0] - entry[0][0] * entry[2][1];
        a_inv.entry[2][2] = entry[0][0] * entry[1][1] - entry[0][1] * entry[1][0];
        float det = entry[0][1] * f10; det += entry[0][0] * a_inv.entry[0][0]; det += entry[0][2] * f20;
        if (NiAbs(det) > 1e-6f) {
            float invDet = 1.0f / det;
            for (int row = 0; row < 3; ++row) {
                for (int col = 0; col < 3; ++col) {
                    a_inv.entry[row][col] *= invDet;
                }
            }
            return true;
        }
        return false;
    }

    NiMatrix3 operator*(const NiMatrix3& a_rhs) const
    {
        NiMatrix3 result;
        result.entry[0][0] = a_rhs.entry[1][0] * entry[0][1]; result.entry[0][0] += a_rhs.entry[0][0] * entry[0][0]; result.entry[0][0] += a_rhs.entry[2][0] * entry[0][2];
        result.entry[1][0] = a_rhs.entry[0][0] * entry[1][0]; result.entry[1][0] += a_rhs.entry[1][0] * entry[1][1]; result.entry[1][0] += a_rhs.entry[2][0] * entry[1][2];
        result.entry[2][0] = a_rhs.entry[0][0] * entry[2][0]; result.entry[2][0] += a_rhs.entry[1][0] * entry[2][1]; result.entry[2][0] += a_rhs.entry[2][0] * entry[2][2];
        result.entry[0][1] = a_rhs.entry[1][1] * entry[0][1]; result.entry[0][1] += a_rhs.entry[0][1] * entry[0][0]; result.entry[0][1] += a_rhs.entry[2][1] * entry[0][2];
        result.entry[1][1] = a_rhs.entry[0][1] * entry[1][0]; result.entry[1][1] += a_rhs.entry[1][1] * entry[1][1]; result.entry[1][1] += a_rhs.entry[2][1] * entry[1][2];
        result.entry[2][1] = a_rhs.entry[0][1] * entry[2][0]; result.entry[2][1] += a_rhs.entry[1][1] * entry[2][1]; result.entry[2][1] += a_rhs.entry[2][1] * entry[2][2];
        result.entry[0][2] = a_rhs.entry[1][2] * entry[0][1]; result.entry[0][2] += a_rhs.entry[0][2] * entry[0][0]; result.entry[0][2] += a_rhs.entry[2][2] * entry[0][2];
        result.entry[1][2] = a_rhs.entry[0][2] * entry[1][0]; result.entry[1][2] += a_rhs.entry[1][2] * entry[1][1]; result.entry[1][2] += a_rhs.entry[2][2] * entry[1][2];
        result.entry[2][2] = a_rhs.entry[0][2] * entry[2][0]; result.entry[2][2] += a_rhs.entry[1][2] * entry[2][1]; result.entry[2][2] += a_rhs.entry[2][2] * entry[2][2];
        return result;
    }

    float entry[3][3];
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform
{
    NiMatrix3 rotate;
    NiPoint3 translate;
    float scale;
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiRTTI;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // atomic refcount increment for shared scene objects
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // atomic refcount decrement for shared scene objects
        long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;
    std::uint32_t unknown0C;
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        T* old = _ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            T* old = _ptr;
            T* rhs = a_rhs._ptr;
            if (rhs) {
                rhs->IncRefCount();
            }
            _ptr = rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    operator T*() const { return _ptr; }

    T* _ptr;
};

class BSFixedString
{
public:
    BSFixedString() : _data(nullptr) {}
    explicit BSFixedString(const char* a_data);
    ~BSFixedString();
    BSFixedString& operator=(BSFixedString&& a_rhs);

    const char* _data;
};

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;
    virtual void* Vfn03();
    virtual void* Vfn04();
    virtual void* Vfn05();
    virtual void* Vfn06();
    virtual void* Vfn07();
    virtual void* Vfn08();
    virtual void* Vfn09();
    virtual void* Vfn0A();
    virtual void* Vfn0B();
    virtual void* AsDynamicTriShape();
};

class NiObjectNET : public NiObject
{
public:
    void SetName(const BSFixedString& a_name);

    BSFixedString name;
    void* controllers;
    void* extra;
    std::uint16_t extraDataSize;
    std::uint16_t maxSize;
    std::uint32_t unknown2C;
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiProperty : public NiObjectNET
{
public:
    NiProperty();
};
static_assert(sizeof(NiProperty) == 0x30, "NiProperty size");

class NiAlphaProperty : public NiProperty
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiAlphaProperty() :
        NiProperty(),
        alphaFlags(0xEC),
        alphaThreshold(0)
    {}

    void SetAlphaBlending(bool a_enable)
    {
        if (a_enable) {
            alphaFlags |= 1;
        } else {
            alphaFlags &= static_cast<std::uint16_t>(~1);
        }
    }

    void SetSrcBlendMode(std::uint16_t a_mode)
    {
        alphaFlags = static_cast<std::uint16_t>((alphaFlags & ~0x1E) | (a_mode << 1));
    }

    void SetDestBlendMode(std::uint16_t a_mode)
    {
        alphaFlags = static_cast<std::uint16_t>((alphaFlags & ~0x1E0) | (a_mode << 5));
    }

    std::uint16_t alphaFlags;
    std::uint8_t alphaThreshold;
    std::uint8_t unknown33[5];
};
static_assert(sizeof(NiAlphaProperty) == 0x38, "NiAlphaProperty size");

class NiSourceTexture : public NiObject
{
};

struct NiColorA
{
    float red;
    float green;
    float blue;
    float alpha;
};

class BSShaderMaterial
{
public:
    BSShaderMaterial();
    virtual ~BSShaderMaterial();

    std::uint8_t unknown08[0x30];
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSEffectShaderMaterial : public BSShaderMaterial
{
public:
    BSEffectShaderMaterial();
    ~BSEffectShaderMaterial();

    float falloffStartAngle;
    float falloffStopAngle;
    float falloffStartOpacity;
    float falloffStopOpacity;
    NiColorA baseColor;
    NiPointer<NiSourceTexture> sourceTexture;
    NiPointer<NiSourceTexture> greyscaleTexture;
    float softFalloffDepth;
    float baseColorScale;
    BSFixedString sourceTexturePath;
    BSFixedString greyscaleTexturePath;
    std::uint8_t effectClampMode;
    std::uint8_t unk81;
    std::uint8_t unknown82[6];
};
static_assert(sizeof(BSEffectShaderMaterial) == 0x88, "BSEffectShaderMaterial size");

class BSGeometry;

class BSShaderProperty : public NiProperty
{
public:
    void LinkMaterial(BSShaderMaterial* a_material, bool a_unk);
    void SetFlag(std::uint32_t a_flag, bool a_set);

    virtual void Vfn0D();
    virtual void Vfn0E();
    virtual void Vfn0F();
    virtual void Vfn10();
    virtual void Vfn11();
    virtual void Vfn12();
    virtual void Vfn13();
    virtual void Vfn14();
    virtual void Vfn15();
    virtual void Vfn16();
    virtual void Vfn17();
    virtual void Vfn18();
    virtual void Vfn19();
    virtual void Vfn1A();
    virtual void Vfn1B();
    virtual void Vfn1C();
    virtual void Vfn1D();
    virtual void Vfn1E();
    virtual void Vfn1F();
    virtual void Vfn20();
    virtual void Vfn21();
    virtual void Vfn22();
    virtual void Vfn23();
    virtual void Vfn24();
    virtual void Vfn25();
    virtual void Vfn26();
    virtual void SetupGeometry(BSGeometry* a_geometry); // +0x138 (slot 39 = 0x27)

    std::uint8_t unknown30[0x58];
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSEffectShaderProperty();

    std::uint8_t unknown88[0x18];
};
static_assert(sizeof(BSEffectShaderProperty) == 0xA0, "BSEffectShaderProperty size");

struct ID3D11Buffer;

namespace BSGraphics
{
    struct TriShape
    {
        ID3D11Buffer* vertexBuffer;
        ID3D11Buffer* indexBuffer;
        std::uint64_t vertexDesc;
        std::uint32_t refCount;
        std::uint32_t unknown1C;
        std::uint8_t* rawVertexData;
        std::uint16_t* rawIndexData;
    };
    static_assert(sizeof(TriShape) == 0x30, "TriShape size");

    class Renderer
    {
    public:
        TriShape* CreateTriShape(const void* a_vertexData, std::uint32_t a_vertexDataSize,
                                 std::uint64_t a_vertexDesc, const std::uint16_t* a_indices,
                                 std::uint32_t a_indexCount);
    };
    extern Renderer g_renderer;
}

struct NiSkinDataBoneData
{
    std::uint8_t unknown00[0x48];
    void* vertexWeights;
};

class NiSkinData : public NiObject
{
public:
    std::uint8_t unknown10[0x40];
    NiSkinDataBoneData* boneData;
    std::uint32_t boneCount;
    std::uint32_t unknown5C;
};
static_assert(offsetof(NiSkinData, boneData) == 0x50, "NiSkinData::boneData offset");

struct NiSkinPartitionEntry
{
    std::uint8_t unknown00[0x3A];
    std::uint16_t triangles;
    std::uint8_t unknown3C[0x0C];
    BSGraphics::TriShape* buffData;
};
static_assert(offsetof(NiSkinPartitionEntry, triangles) == 0x3A, "triangles offset");
static_assert(offsetof(NiSkinPartitionEntry, buffData) == 0x48, "buffData offset");
static_assert(sizeof(NiSkinPartitionEntry) == 0x50, "NiSkinPartitionEntry size");

class NiSkinPartition : public NiObject
{
public:
    std::uint32_t numPartitions;
    std::uint32_t unknown14;
    NiSkinPartitionEntry* partitions;
    std::uint32_t vertexCount;
    std::uint32_t unk24;
};
static_assert(sizeof(NiSkinPartition) == 0x28, "NiSkinPartition size");

class NiSkinInstance : public NiObject
{
public:
    NiPointer<NiSkinData> skinData;
    NiPointer<NiSkinPartition> skinPartition;
    void* rootParent;
    void* bones;
    void* boneWorldTransforms;
    std::uint32_t frameID;
    std::uint32_t numMatrices;
    std::uint32_t numRegisters;
    std::uint32_t allocatedSize;
    void* boneMatrices;
    std::uint8_t unknown50[0x38];
};
static_assert(offsetof(NiSkinInstance, boneMatrices) == 0x48, "boneMatrices offset");
static_assert(sizeof(NiSkinInstance) == 0x88, "NiSkinInstance size");

struct BSDismemberPartitionData
{
    std::uint8_t editorVisible;
    std::uint8_t startNetBoneSet;
    std::uint16_t slot;
};
static_assert(sizeof(BSDismemberPartitionData) == 4, "BSDismemberPartitionData size");

class BSDismemberSkinInstance : public NiSkinInstance
{
public:
    static NiRTTI s_RTTI;

    const BSDismemberPartitionData& GetPartition(std::uint32_t a_index) const
    {
        const auto& first = partitions[0];
        return (&first)[a_index];
    }

    std::int32_t numPartitions;
    std::uint32_t unknown8C;
    BSDismemberPartitionData* partitions;
    bool unk98;
    std::uint8_t unknown99[7];
};
static_assert(offsetof(BSDismemberSkinInstance, partitions) == 0x90, "partitions offset");
static_assert(sizeof(BSDismemberSkinInstance) == 0xA0, "BSDismemberSkinInstance size");

class NiAVObject : public NiObjectNET
{
public:
    virtual void Vfn0D();
    virtual void Vfn0E();
    virtual void Vfn0F();
    virtual void Vfn10();
    virtual void Vfn11();
    virtual void Vfn12();
    virtual void Vfn13();
    virtual void Vfn14();
    virtual void Vfn15();
    virtual void Vfn16();
    virtual void Vfn17();
    virtual void Vfn18();
    virtual void Vfn19();
    virtual void Vfn1A();
    virtual void Vfn1B();
    virtual void Vfn1C();
    virtual void Vfn1D();
    virtual void Vfn1E();
    virtual void Vfn1F();
    virtual void Vfn20();
    virtual void Vfn21();
    virtual void Vfn22();
    virtual void Vfn23();
    virtual void Vfn24();
    virtual void Vfn25();
    virtual void Vfn26();
    virtual void AttachProperty(NiProperty* a_property); // +0x138 (slot 39)

    void* parent;
    std::uint32_t parentIndex;
    std::uint32_t unk3C;
    void* collisionObject;
    NiTransform local;
    NiPoint3 GetWorldTranslate() const { return world.translate; }
    NiTransform world;
    NiTransform previousWorld;
    std::uint8_t unknownE4[0x2C];
};
static_assert(offsetof(NiAVObject, local) == 0x48, "local offset");
static_assert(offsetof(NiAVObject, world) == 0x7C, "world offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t modelBound[0x10];
    NiPointer<NiAlphaProperty> alphaProperty;
    NiPointer<BSShaderProperty> shaderProperty;
    NiPointer<NiSkinInstance> skinInstance;
    BSGraphics::TriShape* rendererData;
    void* unk140;
    std::uint64_t vertexDesc;
    std::uint8_t type;
    std::uint8_t unknown151[7];
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "shaderProperty offset");
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "skinInstance offset");
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

class BSSkinnedDecalTriShape : public BSGeometry
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSSkinnedDecalTriShape(BSGraphics::TriShape* a_data, std::uint64_t a_vertexDesc,
                           std::uint32_t a_vertexCount, std::uint32_t a_triangleCount,
                           BSGeometry* a_attachedGeometry);

    std::uint16_t triangleCount;
    std::uint16_t vertexCount;
    std::uint32_t unknown15C;
    std::uint64_t unk160;
};
static_assert(sizeof(BSSkinnedDecalTriShape) == 0x168, "BSSkinnedDecalTriShape size");

class BSTextureSet
{
public:
    virtual void Vfn00();
    virtual void Vfn01();
    virtual void Vfn02();
    virtual void Vfn03();
    virtual void Vfn04();
    virtual void Vfn05();
    virtual void Vfn06();
    virtual void Vfn07();
    virtual void Vfn08();
    virtual void Vfn09();
    virtual void Vfn0A();
    virtual void Vfn0B();
    virtual void Vfn0C();
    virtual void Vfn0D();
    virtual void Vfn0E();
    virtual void Vfn0F();
    virtual void Vfn10();
    virtual void Vfn11();
    virtual void Vfn12();
    virtual void Vfn13();
    virtual void Vfn14();
    virtual void Vfn15();
    virtual void Vfn16();
    virtual void Vfn17();
    virtual void Vfn18();
    virtual void Vfn19();
    virtual void Vfn1A();
    virtual void Vfn1B();
    virtual void Vfn1C();
    virtual void Vfn1D();
    virtual void Vfn1E();
    virtual void Vfn1F();
    virtual void Vfn20();
    virtual void Vfn21();
    virtual void Vfn22();
    virtual void Vfn23();
    virtual void Vfn24();
    virtual const char* GetTexturePath(std::uint32_t a_texture);                       // +0x128 (slot 37)
    virtual void SetTexture(std::uint32_t a_texture, NiPointer<NiSourceTexture>& a_out); // +0x130 (slot 38)
};

class BGSTextureSet
{
public:
    std::uint8_t unknown00[0x30];
    BSTextureSet textureSet;
};

struct Float4
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Float4) == 0x10, "Float4 size");

extern BSFixedString g_skinnedDecalName;
float HalfToFloat(std::uint16_t a_half);
std::uint16_t FloatToHalf(float a_value);
void SkinVertices(Float4* a_positions, Float4* a_normals, Float4* a_weights,
                  std::uint8_t* a_boneIndices, void* a_boneMatrices,
                  const NiPoint3& a_worldTranslate, std::uint32_t a_vertexCount,
                  bool a_hasNormals);
bool TestDecalTriangle(DirectX::FXMVECTOR a_v0, DirectX::FXMVECTOR a_v1, DirectX::FXMVECTOR a_v2);
void CopyChecked(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_count);

namespace
{
    inline std::uint32_t AttributeOffset(std::uint64_t a_vertexDesc, std::uint32_t a_shift)
    {
        return static_cast<std::uint32_t>(a_vertexDesc >> (a_shift - 2)) & 0x3C;
    }

    inline float UnpackNormalComponent(std::uint8_t a_value)
    {
        return a_value * (2.0f / 255.0f) - 1.0f;
    }

    inline void UnpackSkinnedVertices(const std::uint8_t* a_vertex, Float4* a_positions,
                                      Float4* a_normals, Float4* a_weights,
                                      std::uint8_t* a_boneIndices, std::uint32_t a_count,
                                      std::uint64_t a_vertexDesc, bool* a_hasNormals)
    {
        const std::uint64_t normalFlags = a_vertexDesc & ((1ull << 47) | (1ull << 57));
        *a_hasNormals = normalFlags != 0;
        const std::uint32_t stride = static_cast<std::uint32_t>(a_vertexDesc << 2) & 0x3C;
        const std::uint32_t normalOffset = AttributeOffset(a_vertexDesc, 16);
        const std::uint32_t skinOffset = AttributeOffset(a_vertexDesc, 28);
        const std::uint32_t boneIndexOffset = skinOffset + 8;

        for (std::uint32_t i = 0; i < a_count; ++i) {
            const float* position = reinterpret_cast<const float*>(a_vertex);
            a_positions[i].x = position[0];
            a_positions[i].y = position[1];
            a_positions[i].z = position[2];
            a_positions[i].w = 1.0f;

            if (*a_hasNormals) {
                const std::uint8_t* normal = a_vertex + normalOffset;
                a_normals[i].x = UnpackNormalComponent(normal[0]);
                a_normals[i].y = UnpackNormalComponent(normal[1]);
                a_normals[i].z = UnpackNormalComponent(normal[2]);
                a_normals[i].w = 0.0f;
            }

            const std::uint16_t* weights = reinterpret_cast<const std::uint16_t*>(a_vertex + skinOffset);
            a_weights[i].x = HalfToFloat(weights[0]);
            a_weights[i].y = HalfToFloat(weights[1]);
            a_weights[i].z = HalfToFloat(weights[2]);
            a_weights[i].w = HalfToFloat(weights[3]);

            const std::uint8_t* boneIndices = a_vertex + boneIndexOffset;
            for (std::uint32_t j = 0; j < 4; ++j) {
                a_boneIndices[i * 4 + j] = boneIndices[j];
            }

            a_vertex += stride;
        }
    }
}

class BSTempEffectGeometryDecal
{
public:
    __declspec(noalias) void ComputeProjectionMatrix(DirectX::XMMATRIX& a_outMatrix,
                                                     DirectX::XMVECTOR& a_outFaceDir,
                                                     DirectX::XMVECTOR& a_outNormalDir);
    void CreateSkinnedDecal();

    std::uint8_t baseData[0x30];
    NiPointer<BSGeometry> decal;
    NiPointer<BSGeometry> attachedGeometry;
    void* attachedGeometryParent;
    void* decalNode;
    void* queuedDecal;
    BGSTextureSet* texSet;
    BGSTextureSet* texSet2;
    NiMatrix3 rotation;
    NiPoint3 origin;
    NiPoint3 direction;
    float width;
    std::uint32_t unkA8;
    std::uint32_t flags;
    bool unkB0;
    std::uint8_t unknownB1[7];
};
static_assert(offsetof(BSTempEffectGeometryDecal, decal) == 0x30, "decal offset");
static_assert(offsetof(BSTempEffectGeometryDecal, attachedGeometry) == 0x38, "attachedGeometry offset");
static_assert(offsetof(BSTempEffectGeometryDecal, texSet) == 0x58, "texSet offset");
static_assert(offsetof(BSTempEffectGeometryDecal, rotation) == 0x68, "rotation offset");
static_assert(offsetof(BSTempEffectGeometryDecal, unkA8) == 0xA8, "unkA8 offset");
static_assert(offsetof(BSTempEffectGeometryDecal, flags) == 0xAC, "flags offset");
static_assert(sizeof(BSTempEffectGeometryDecal) == 0xB8, "BSTempEffectGeometryDecal size");
