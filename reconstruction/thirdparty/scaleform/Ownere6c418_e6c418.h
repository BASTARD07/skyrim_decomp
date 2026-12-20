// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere6c418, Ownere6c418Base00, Ownere6c418Base10, unk08: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownere6c418Base00
{
public:
    virtual ~Ownere6c418Base00();  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Ownere6c418Base00) == 0x10, "Ownere6c418Base00 size");

// The base at offset 0x10.
class Ownere6c418Base10
{
public:
    virtual ~Ownere6c418Base10();  // 00
};

class Ownere6c418 : public Ownere6c418Base00, public Ownere6c418Base10
{
public:
    Ownere6c418();
    ~Ownere6c418() override;
};
