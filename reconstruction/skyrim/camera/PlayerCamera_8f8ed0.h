// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// PlayerCamera: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// ShowTarget8f8ed0, HideTarget8fa1e0, ApplyTarget, IsLateState, CameraState8f8ed0, id, CameraTarget8f8ed0, SetShown, CameraTransition8f8ed0, Begin, Track, UiState8f8ed0, IsReady, currentState, savedState, transition, target, targetHidden: GUESS(low)
// g_uiState8f8ed0: GUESS(low); the global at 0x31A5698
// unk00, unk08, unk30, unkF8, unk108: GUESS(low); named by slot or offset, purposes unknown
// ReturnToSavedState8f9910, GetRotation, Rotation8f8ed0, w, x, y, z, rotation, resetsView, SwitchTo, InputState8f9910, isActive: GUESS(low)
// g_inputState8f9910: GUESS(low); the global at 0x31A5478
// Unk00, Unk01, Unk02, Unk03, unk1C, unk30: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Rotation8f8ed0
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

class CameraState8f8ed0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void GetRotation(Rotation8f8ed0& a_rotation);  // 04

    std::uint8_t   unk08[0x10];  // 08
    std::uint32_t  id;           // 18
    std::uint32_t  unk1C;        // 1C
    Rotation8f8ed0 rotation;     // 20
    std::uint8_t   unk30[0xAF];  // 30
    bool           resetsView;   // DF
};
static_assert(offsetof(CameraState8f8ed0, resetsView) == 0xDF, "resetsView offset");

// The state behind the third slot; only this function of its own is known. No data members: partial view of CameraTarget8f8ed0.
class CameraTarget8f8ed0 : public CameraState8f8ed0
{
public:
    void SetShown(bool a_shown, bool a_immediate);  // callee at 0x8FD920
};

// Partial view of CameraTransition8f8ed0: only its two functions and its size are known.
class CameraTransition8f8ed0
{
public:
    void Begin(CameraState8f8ed0* a_state);   // callee at 0x8FC200
    void Track(CameraState8f8ed0** a_state);    // callee at 0x8FC730

    void*        unk00;        // 00
    std::uint8_t unk08[0xA8];  // 08
};

// Only this query is known. No data members: partial view of UiState8f8ed0.
class UiState8f8ed0
{
public:
    bool IsReady();  // callee at 0x7AE030
};

struct InputState8f9910
{
    std::uint8_t unk00[0x160];  // 000
    bool         isActive;      // 160
};

extern UiState8f8ed0*    g_uiState8f8ed0;     // 0x31A5698
extern InputState8f9910* g_inputState8f9910;  // 0x31A5478

// Partial view of PlayerCamera: only the members these functions use.
class PlayerCamera
{
public:
    // Whether the current state is number 9 or later.
    bool IsLateState() const { return currentState ? currentState->id >= 9 : false; }

    void ApplyTarget(CameraState8f8ed0* a_state);  // callee at 0x558F90

    void ShowTarget8f8ed0();
    void HideTarget8fa1e0();
    void ReturnToSavedState8f9910();

    // Moves to another state, through a transition when it is not the current one.
    void SwitchTo(CameraState8f8ed0* a_state)
    {
        if (currentState == savedState) {
            transition.Begin(a_state);
        } else {
            transition.Track(&currentState);
            ApplyTarget(a_state);
        }
    }

    std::uint8_t           unk00[0x28];   // 000
    CameraState8f8ed0*     currentState;  // 028
    std::uint8_t           unk30[0x10];   // 030
    CameraTransition8f8ed0 transition;    // 040
    CameraState8f8ed0*     savedState;    // 0F0
    std::uint64_t          unkF8;         // 0F8
    CameraTarget8f8ed0*    target;        // 100
    std::uint8_t           unk108[0x5D];  // 108
    bool                   targetHidden;  // 165
};
static_assert(offsetof(PlayerCamera, savedState) == 0xF0, "savedState offset");
static_assert(offsetof(PlayerCamera, targetHidden) == 0x165, "targetHidden offset");
