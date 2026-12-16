// Source exposure: mixed (community declarations, CrashLogger PDB names and pinned image listing).
// Code origin: original reconstruction from the pinned image listing with CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSerializable::SaveBinary_140DDC440: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkSerializable::SaveBinary, NiObject::SaveBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BhkSerializable, BhkSerializable::SaveBinary: STANDIN GUESS(low); local extension of the shared partial declaration
// BhkSerializable::FinishBinarySave, BhkSerializable::GetBinarySize, BhkSerializable::GetBinaryData: GUESS(low)
// bhkSerializable::Unk_2D, bhkSerializable::Unk_2E, bhkSerializable::Unk_30, bhkSerializable::Unk_31: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WriteBinaryBlock: GUESS(low)
#pragma once

#include <cstdint>
#include "bshavok/BhkNiCollisionObject.h"

// The project declaration ends at 2A. Extend it without introducing a second layout.
// This is a stand-in for the same object. Callback signatures follow the calls here.
class BhkSerializable : public bhkSerializable
{
public:
    void SaveBinary(NiStream& a_stream) override;             // 1B, compared: 0x10827d0
    virtual void FinishBinarySave(std::uint8_t a_flag);      // 2B
    virtual std::uint32_t GetBinarySize();                    // 2C
    virtual void Unk_2D();                                    // 2D
    virtual void Unk_2E() = 0;                                // 2E
    virtual void* GetBinaryData(std::uint8_t* a_flag) = 0;    // 2F
    virtual void Unk_30();
    virtual void Unk_31();
};
static_assert(sizeof(BhkSerializable) == sizeof(bhkSerializable), "bhkSerializable size");

inline void WriteBinaryBlock(NiBinaryStream* a_stream, const void* a_data, std::uint32_t a_size);
