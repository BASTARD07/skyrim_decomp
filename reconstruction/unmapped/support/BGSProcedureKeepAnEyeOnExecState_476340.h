// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureKeepAnEyeOnExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1404144F0, ReleaseTarget, GetWorldLocationManager449860, BGSAIWorldLocation, Function461a70, LocationHandler476340, Target476340, Vfunc00 to Vfunc13, unk00, target08, target10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Target476340
{
public:
    virtual ~Target476340();    // 00
    virtual void Vfunc01();     // 08
    virtual void Vfunc02();     // 10
    virtual void Vfunc03();     // 18
    virtual void Vfunc04();     // 20
    virtual void Vfunc05();     // 28
    virtual void Vfunc06();     // 30
    virtual void Vfunc07();     // 38
    virtual void Vfunc08();     // 40
    virtual void Vfunc09();     // 48
    virtual void Vfunc0A();     // 50
    virtual void Vfunc0B();     // 58
    virtual void Vfunc0C();     // 60
    virtual void Vfunc0D();     // 68
    virtual void Vfunc0E();     // 70
    virtual void Vfunc0F();     // 78
    virtual void Vfunc10();     // 80
    virtual void Vfunc11();     // 88
    virtual void Vfunc12();     // 90
    virtual void* Vfunc13();    // 98
};

class LocationHandler476340
{
public:
    virtual ~LocationHandler476340();      // 00
    virtual void Vfunc01();                // 08
    virtual void Vfunc02(Target476340*);   // 10
};

class BGSAIWorldLocation
{
public:
    LocationHandler476340* Function461a70(void* a_key);  // external: 0x461a70
};

BGSAIWorldLocation* GetWorldLocationManager449860();  // external: 0x449860

class BGSProcedureKeepAnEyeOnExecState
{
public:
    void sub_1404144F0();  // compared: 0x476340

    static void ReleaseTarget(Target476340* a_target)
    {
        if (a_target) {
            void* key = a_target->Vfunc13();
            LocationHandler476340* handler = GetWorldLocationManager449860()->Function461a70(key);
            if (handler) {
                handler->Vfunc02(a_target);
            }
        }
    }

    std::uint8_t unk00[0x8];  // 00
    Target476340* target08;   // 08
    Target476340* target10;   // 10
};
static_assert(offsetof(BGSProcedureKeepAnEyeOnExecState, target08) == 0x8, "BGSProcedureKeepAnEyeOnExecState::target08 offset");
static_assert(offsetof(BGSProcedureKeepAnEyeOnExecState, target10) == 0x10, "BGSProcedureKeepAnEyeOnExecState::target10 offset");
