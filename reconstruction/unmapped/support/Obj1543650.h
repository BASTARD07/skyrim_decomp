// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1543650, Obj1543650::Function1543650, Obj1543650::unk00, Obj1543650::unk08, Obj1543650::unk10, Obj1543650::unk18, PtrA1543650, PtrA1543650::Vfunc00, PtrA1543650::Vfunc01, PtrA1543650::Vfunc02, PtrA1543650::Vfunc03, PtrA1543650::Vfunc04, PtrA1543650::Vfunc05, PtrA1543650::Vfunc06, PtrA1543650::Vfunc07, PtrA1543650::Vfunc08, PtrA1543650::Vfunc09, PtrB1543650, PtrB1543650::Vfunc00, PtrB1543650::Vfunc01, PtrB1543650::Vfunc02, PtrB1543650::Vfunc03, PtrB1543650::Vfunc04, PtrB1543650::Vfunc05, PtrB1543650::Vfunc06, PtrB1543650::Vfunc07, PtrB1543650::Vfunc08, PtrB1543650::Vfunc09, PtrC1543650, PtrC1543650::Vfunc00, PtrC1543650::Vfunc01, PtrC1543650::Vfunc02, PtrC1543650::Vfunc03, PtrC1543650::Vfunc04, PtrC1543650::Vfunc05, PtrC1543650::Vfunc06, PtrC1543650::Vfunc07, PtrC1543650::Vfunc08, PtrC1543650::Vfunc09, PtrD1543650, PtrD1543650::Vfunc00, PtrD1543650::Vfunc01, PtrD1543650::Vfunc02, PtrD1543650::Vfunc03, PtrD1543650::Vfunc04, PtrD1543650::Vfunc05, PtrD1543650::Vfunc06, PtrD1543650::Vfunc07, PtrD1543650::Vfunc08, PtrD1543650::Vfunc09: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1543650;
struct PtrB1543650;
struct PtrC1543650;
struct PtrD1543650;

struct PtrA1543650
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09(std::uint32_t);  // 09

};

struct PtrB1543650
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09(std::uint32_t);  // 09

};

struct PtrC1543650
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09(std::uint32_t);  // 09

};

struct PtrD1543650
{
    virtual void Vfunc00();  // 00
    virtual void Vfunc01();  // 01
    virtual void Vfunc02();  // 02
    virtual void Vfunc03();  // 03
    virtual void Vfunc04();  // 04
    virtual void Vfunc05();  // 05
    virtual void Vfunc06();  // 06
    virtual void Vfunc07();  // 07
    virtual void Vfunc08();  // 08
    virtual void Vfunc09(std::uint32_t);  // 09

};

// A partial view of the class that owns the function.
class Obj1543650
{
public:
    void Function1543650();

    PtrA1543650* unk00;  // 00
    PtrB1543650* unk08;  // 08
    PtrC1543650* unk10;  // 10
    PtrD1543650* unk18;  // 18
};
