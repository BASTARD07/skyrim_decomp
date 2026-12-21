// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// GFxIMEManager, ActiveMovieRefCount, ActiveMovieHolder, m_activeMovieHolder, pad08: GUESS(low) STANDIN
// GFxIMEManager::SetActiveMovie: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxIMEManager::OnActiveMovieChanging, ActiveMovieHolder::ReleaseRef, ActiveMovieHolder::Clear, a_movie: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ActiveMovieRefCount
{
    void Release();  // external
};

struct ActiveMovieHolder
{
    void* movie;                  // 00
    ActiveMovieRefCount* refObj;  // 08

    void ReleaseRef()
    {
        if (refObj) {
            refObj->Release();
        }
        refObj = nullptr;
    }

    void Clear()
    {
        ReleaseRef();
        movie = nullptr;
    }
};
static_assert(offsetof(ActiveMovieHolder, refObj) == 0x8, "ActiveMovieHolder::refObj offset");

class GFxIMEManager
{
public:
    virtual ~GFxIMEManager();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void OnActiveMovieChanging();  // 1A
    virtual void Slot1B();  // 1B

    void SetActiveMovie(void* a_movie);  // compared: 0xdd5d60

    std::uint8_t pad08[0x10];              // 08
    ActiveMovieHolder* m_activeMovieHolder;  // 18
};
static_assert(offsetof(GFxIMEManager, m_activeMovieHolder) == 0x18, "GFxIMEManager::m_activeMovieHolder offset");
