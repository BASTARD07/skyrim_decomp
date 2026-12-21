// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere6c424, Ownere6c424Base00, Ownere6c424Base10, unk08: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed; filed under Scaleform by its place among that library's functions
#pragma once

#include <cstdint>

// The primary base.
class Ownere6c424Base00
{
public:
    virtual ~Ownere6c424Base00();  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Ownere6c424Base00) == 0x10, "Ownere6c424Base00 size");

// The base at offset 0x10.
class Ownere6c424Base10
{
public:
    virtual ~Ownere6c424Base10();  // 00
};

class Ownere6c424 : public Ownere6c424Base00, public Ownere6c424Base10
{
public:
    Ownere6c424();
    ~Ownere6c424() override;
};
