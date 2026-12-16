// Source exposure: mixed
// BGSTerrainManager::GetLODLandRootForLevel: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Shared/DistantTerrain/BGSTerrainManager.cpp:6
// names: GUESS(low); names and original signatures are tentative.
// Code origin: original; the pinned image listing and community declarations only
// rootNode: CRASHLOGGER_PDB(59818@2026.10.24)
// field00, field36: GUESS(low); storage names invented for the measured member offsets
#pragma once

#include <cstdint>

class NiNode;
class NiAVObject;
class NiPoint3;
class NiTexture;

enum class TerrainTextureKind : unsigned {
    Diffuse,
    Normal
};

class BGSTerrainChunk {
public:
    NiTexture* GetTexture(TerrainTextureKind a_kind);
};

extern NiAVObject* g_terrainRootA;
extern NiAVObject* g_terrainRootB;
extern NiAVObject* g_terrainRootC;
void SetTerrainVisibility(bool a_visible);

class BGSTerrainNode
{
public:
    void* GetChunkForPoint(const void* a_point, bool a_flag);
};

struct TerrainGlobal
{
    std::uint8_t pad00[0x10];
    std::uint32_t field10;
};

// g_terrainGlobal, TerrainGlobal: GUESS(low)
extern TerrainGlobal* g_terrainGlobal;

// g_terrainToggleFlag: GUESS(low)
extern std::uint8_t g_terrainToggleFlag;

// Function519350, Function519530, Function51b560: GUESS(low); helper names are tentative
void Function519350(BGSTerrainNode* a_node);
void Function519530(BGSTerrainNode* a_node);
void Function51b560(TerrainGlobal* a_global);

// TerrainArgBlock: GUESS(low) STANDIN; the target reads the pointer at +0x60.
struct TerrainArgBlock { std::uint8_t padding[0x60]; void* field60; };

class BGSTerrainManager
{
public:
    static NiNode* roots[4];
    static NiNode* GetLODLandRootForLevel(unsigned level);
    void* Function5166e0(const void* a_point, bool a_flag);
    static bool Function516c20();
    // Function516740, Function516750: GUESS(low); the second is the tail-call target, declared only.
    void Function516740(void* a_block);
    void Function516750(void* a_value);
    // Function516e40: GUESS(low); placeholder name for the method at this RVA
    void Function516e40(bool a_enable, bool a_wait);

    NiTexture* GetDiffuseTextureForPoint(const NiPoint3& a_point);
    NiTexture* GetNormalTextureForPoint(const NiPoint3& a_point);
    static void Function516b80();
    static void Function516bc0();

    std::uint8_t field00;
    std::uint8_t unknown01[0x0F];
    BGSTerrainNode* rootNode;
    std::uint8_t unknown18[0x1E];
    std::uint8_t field36;
};
