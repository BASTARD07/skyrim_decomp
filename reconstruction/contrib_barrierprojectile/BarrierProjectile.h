// Source exposure: mixed (names and declarations from community headers; the listing of the contributor's own pinned image).
// Code origin: declarations written by hand from the community headers and the local listings; the bodies are in the matching .cpp. The derived class names only the members the compared code touches.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BarrierProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Projectile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BarrierProjectile::SaveGame, BarrierProjectile::LoadGame, Projectile::SaveGame, Projectile::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared by TESForm at slots 0x0E and 0x0F, the image has its own override and calls the Projectile one non-virtually
// BGSSaveGameBuffer, BGSSaveFormBuffer, BGSSaveGameBuffer::SaveDataEndian, BGSLoadGameBuffer, BGSLoadFormBuffer, BGSLoadGameBuffer::LoadDataEndian: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; only the two calls the compared code makes are declared, with the argument lists the image passes
// BarrierProjectile::unk1E0: GUESS(low); the four-byte value the compared code saves and loads
#pragma once

#include "../skyrim_shared/refs/Projectile_7e1e60.h"

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_count, std::uint32_t a_arg4);
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
};

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_offset, std::uint32_t a_size);
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

class BarrierProjectile : public Projectile
{
public:
    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // compared: 0x7df6b0
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // compared: 0x7df700

    std::uint32_t unk1E0;  // 1E0
};

static_assert(offsetof(BarrierProjectile, unk1E0) == 0x1E0, "unk1E0 offset");
