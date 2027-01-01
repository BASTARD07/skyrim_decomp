// Source exposure: mixed (pinned image listing and project headers with community declarations, sibling sources, sibling symbol map names, CrashLogger PDB names).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate, NiPointer, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through project headers
// MemoryContextScope, NiFrustum, ortho, top, bottom, left, right, nearPlane, farPlane, SmartPtr_24db10, Item_24db10, Function24db10, ptrs: GUESS(low); through project headers
// Instance: SYMBOLS(fo4-pdb); through MemoryManager.h
// NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through NiPointer.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (included smart pointer)
// NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through NiPointer.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (included smart pointer)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:61 (included pointer assignment)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1746 (included pointer assignment)
// Obj24c550, g_instance24c550, g_enable24c550, g_width24c550, g_height24c550, g_first24c550, g_second24c550: GUESS(low) STANDIN
// g_third24c550, Vector24c550, x, y, z, g_focus24c550, g_up24c550: GUESS(low) STANDIN
// Update24c550, time, flags, Scene24c550, size, unk10, position: GUESS(low) STANDIN
// scale, unk7C, Camera24c550, Update, data, Aim, focus: GUESS(low) STANDIN
// up, Project, frustum, matrix, unk16C, Node24c550, capacity: GUESS(low) STANDIN
// children, unk118, Load24c550, path, target, load, immediate: GUESS(low) STANDIN
// mode, priority, optional, Image24c550, texture, Published24c550, unk00: GUESS(low) STANDIN
// node, camera, width, height, enabled, index, images: GUESS(low) STANDIN
// context, aspect, initial, projected, textures: GUESS(low) STANDIN
#pragma once

#include "bscore/MemoryContextScope.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"
#include "bsshader/NiFrustum.h"
#include "FreeFunction_24db10.h"

struct Obj24c550;
extern Obj24c550* g_instance24c550;
extern bool g_enable24c550;
extern unsigned g_width24c550, g_height24c550;
extern const char* g_first24c550;
extern const char* g_second24c550;
extern const char* g_third24c550;

struct Vector24c550
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
extern const Vector24c550 g_focus24c550, g_up24c550;

struct Update24c550
{
    float time = 0.0f;
    unsigned flags = 0;
};

struct Scene24c550 : NiRefObject
{
    // Allocate the scene objects from the engine heap.
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    unsigned char unk10[0x5C];
    Vector24c550 position;  // 6C
    float scale;
    unsigned char unk7C[0x94];
};

struct Camera24c550 : Scene24c550
{
    Camera24c550();
    void Update(Update24c550& data);
    void Aim(const Vector24c550& focus, const Vector24c550& up);
    void Project(const NiFrustum& frustum);
    float matrix[4][4];  // 110
    NiFrustum frustum;  // 150
    unsigned char unk16C[0x1C];
};

struct Node24c550 : Scene24c550
{
    explicit Node24c550(unsigned capacity);
    void* children;
    unsigned char unk118[16];
};

void Load24c550(const char* path, SmartPtr_24db10& target, bool load, bool immediate,
                int mode, int priority, bool optional);

struct Image24c550
{
    Image24c550();
    ~Image24c550();
    Item_24db10* texture;
};

struct Published24c550
{
    Published24c550();
    // Release registration during normal teardown or partial construction.
    ~Published24c550();
};

struct Obj24c550 : Published24c550
{
    Obj24c550();
    unsigned char unk00[8];
    NiPointer<Node24c550> node;  // 08
    NiPointer<Camera24c550> camera;  // 10
    float width;  // 18
    float height;  // 1C
    bool enabled;
    unsigned index;
    Image24c550 images[3];  // 28
};
