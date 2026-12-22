// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESLandTexture, TESLandTexture::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// TESLandTextureScope, TESLandTextureScope::TESLandTextureScope, TESLandTextureScope::~TESLandTextureScope, TESLandTextureContext_tls_0x768, TESLandTextureForm, TESLandTextureFile, TESLandTextureSet, TESLandTextureLayer, TESLandTextureLayer::Table, TESLandTextureLayer::Table::Load, TESLandTextureNode, TESLandTextureNode::Clear, TESLandTextureNode::~TESLandTextureNode, TESLandTextureNode::Pop, TESLandTextureNode::Remove, TESLandTexture::File, TESLandTexture::Resolve, TESLandTexture::SetReady, TESLandTextureAdjust, TESLandTextureLookup, TESLandTexture::Ready, previous, prefix, type, table, slots, layer, flags, beforeSetFlags, beforeLayer, beforeMaterial, beforeTexture, beforeGrass, value, next, texture, material, grass: GUESS(low)
#pragma once

#include <cstdint>

extern thread_local unsigned TESLandTextureContext_tls_0x768;

struct TESLandTextureScope
{
    unsigned previous;

    TESLandTextureScope() : previous(TESLandTextureContext_tls_0x768)
    {
        TESLandTextureContext_tls_0x768 = 0x65;
    }

    ~TESLandTextureScope()
    {
        TESLandTextureContext_tls_0x768 = previous;
    }
};

struct TESLandTextureForm
{
    unsigned char prefix[0x1a];
    unsigned char type;
};

struct TESLandTextureFile;
void TESLandTextureAdjust(unsigned&, TESLandTextureFile*);
TESLandTextureForm* TESLandTextureLookup(unsigned);

struct TESLandTextureLayer
{
    struct Table
    {
        void* slots[37];
        void (*Load)(TESLandTextureLayer*, unsigned);
    }* table;
};

struct TESLandTextureSet : TESLandTextureForm
{
    unsigned char beforeLayer[0x15];
    TESLandTextureLayer layer;
    unsigned char beforeSetFlags[0x90];
    unsigned short flags;
};

struct TESLandTextureNode
{
    TESLandTextureForm* value;
    TESLandTextureNode* next;

    void Clear(bool, bool);
    ~TESLandTextureNode() { Clear(false, false); }

    void Pop()
    {
        auto* tail = next;
        if (tail) {
            next = tail->next;
            value = tail->value;
            tail->next = nullptr;
            delete tail;
        } else {
            value = nullptr;
        }
    }

    void Remove(TESLandTextureForm* item)
    {
        if (!item || (!next && !value)) {
            return;
        }
        auto* node = this;
        auto* previous = this;
        for (; node; node = node->next) {
            if (node->value == item) {
                if (node == this) {
                    Pop();
                } else {
                    previous->next = node->next;
                    node->next = nullptr;
                    delete node;
                }
                return;
            }
            previous = node;
        }
    }
};

class TESLandTexture
{
public:
    unsigned char prefix[0x10];
    unsigned flags;
    bool Ready() const { return (flags & 8) != 0; }
    unsigned char beforeTexture[0xc];
    TESLandTextureSet* texture;
    unsigned char beforeMaterial[8];
    TESLandTextureForm* material;
    unsigned char beforeGrass[8];
    TESLandTextureNode grass;

    TESLandTextureFile* File(int) const;
    void SetReady(bool);
    TESLandTextureForm* Resolve(unsigned& id)
    {
        TESLandTextureAdjust(id, File(-1));
        return TESLandTextureLookup(id);
    }
    void InitItemImpl();
};
