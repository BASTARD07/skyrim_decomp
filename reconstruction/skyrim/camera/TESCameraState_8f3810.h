// Source exposure: mixed (community declarations, executable RTTI and the pinned image listing).
// Code origin: community declarations with the base class from executable RTTI.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCameraState: EXE_RTTI
// TESCameraState::Begin, ::End, ::Update, ::GetRotation, ::GetTranslation, ::SaveGame, ::LoadGame, ::Revert, a_nextState, a_rotation, a_translation, a_buf, camera, id, BGSSaveFormBuffer, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCameraState::unk0C, TESCameraState::unk1C: GUESS(low); unused words beside the reference count and the state ID
// BSIntrusiveRefCounted, BSTSmartPointer: from bscore/BSTSmartPointer_122f8f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer_122f8f0.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class NiPoint3;
class NiQuaternion;
class TESCamera;

class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();                                          // 00
    virtual void Begin();                                               // 01
    virtual void End();                                                 // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);                 // 04
    virtual void GetTranslation(NiPoint3& a_translation);               // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                    // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                    // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf);                      // 08

    std::uint32_t unk0C;   // 0C
    TESCamera*    camera;  // 10
    std::uint32_t id;      // 18
    std::uint32_t unk1C;   // 1C
};
static_assert(offsetof(TESCameraState, camera) == 0x10, "TESCameraState camera offset");
static_assert(offsetof(TESCameraState, id) == 0x18, "TESCameraState ID offset");
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");
