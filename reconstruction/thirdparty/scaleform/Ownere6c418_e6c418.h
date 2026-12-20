// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere6c418, Ownere6c418Base00, Ownere6c418Base10, unk08, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class Ownere6c418Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual ~Ownere6c418Base00();  // 04
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Ownere6c418Base00) == 0x10, "Ownere6c418Base00 size");

// The base at offset 0x10.
class Ownere6c418Base10
{
public:
    virtual void Slot00();  // 00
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
    virtual ~Ownere6c418Base10();  // 0B
};

class Ownere6c418 : public Ownere6c418Base00, public Ownere6c418Base10
{
public:
    Ownere6c418();
    ~Ownere6c418() override;
};
