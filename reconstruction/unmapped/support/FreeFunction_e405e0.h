// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RangeElem_e405e0, RangeArray_e405e0, ArrIter_e405e0, Base_e405e0, Self_e405e0, Iter_e405e0, start00, len08, data00, size08, arr00, idx08, field00, field08, field10, field18, arr20, base00, arrPtr20, arrIter28, self38, curPos40, IsFinished, Advance, Current, StepForward, FindPos_e405e0, Functione405e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RangeElem_e405e0
{
    std::int64_t start00;
    std::int64_t len08;
    std::uint64_t unk10;
};

static_assert(offsetof(RangeElem_e405e0, start00) == 0x00, "layout");
static_assert(offsetof(RangeElem_e405e0, len08) == 0x08, "layout");
static_assert(sizeof(RangeElem_e405e0) == 0x18, "layout");

struct RangeArray_e405e0
{
    RangeElem_e405e0* data00;
    std::size_t size08;
};

static_assert(offsetof(RangeArray_e405e0, size08) == 0x08, "layout");

struct ArrIter_e405e0
{
    RangeArray_e405e0* arr00;
    std::int64_t idx08;

    // Returns true when idx08 is outside the array bounds.
    bool IsFinished() const
    {
        return idx08 < 0 || static_cast<std::size_t>(idx08) >= arr00->size08;
    }

    // Returns the element at idx08.
    RangeElem_e405e0& Current() const
    {
        return arr00->data00[idx08];
    }

    // Increments idx08 while below the signed array size.
    void Advance()
    {
        if (idx08 < static_cast<std::int64_t>(arr00->size08)) {
            ++idx08;
        }
    }
};

static_assert(offsetof(ArrIter_e405e0, idx08) == 0x08, "layout");

struct Base_e405e0
{
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;

    Base_e405e0() : field00(0u), field08(0u), field10(0u), field18(0u) {}
};

static_assert(sizeof(Base_e405e0) == 0x20, "layout");

struct Self_e405e0
{
    std::uint8_t unk00[0x20];
    RangeArray_e405e0 arr20;
};

static_assert(offsetof(Self_e405e0, arr20) == 0x20, "layout");

void FindPos_e405e0(RangeArray_e405e0* a_arr, ArrIter_e405e0* a_out, std::int64_t a_pos);

struct Iter_e405e0
{
    Base_e405e0 base00;
    RangeArray_e405e0* arrPtr20;
    ArrIter_e405e0 arrIter28;
    Self_e405e0* self38;
    std::int64_t curPos40;

    // Initializes iterator fields and resolves arrIter28 for a_pos.
    Iter_e405e0(Self_e405e0* a_self, std::int64_t a_pos) :
        base00(),
        arrPtr20(&a_self->arr20)
    {
        FindPos_e405e0(&a_self->arr20, &arrIter28, a_pos);
        self38 = a_self;
        curPos40 = 0;

        if (!arrIter28.IsFinished()) {
            const RangeElem_e405e0& elem = arrIter28.Current();
            if (a_pos >= elem.start00 && a_pos <= elem.start00 + elem.len08 - 1) {
                curPos40 = elem.start00;
            } else if (a_pos > elem.start00) {
                curPos40 = elem.start00;
                StepForward();
            }
        }
    }

    // Advances curPos40 by the current element's length and increments arrIter28.
    void StepForward()
    {
        curPos40 += arrIter28.Current().len08;
        arrIter28.Advance();
    }
};

static_assert(offsetof(Iter_e405e0, arrPtr20) == 0x20, "layout");
static_assert(offsetof(Iter_e405e0, arrIter28) == 0x28, "layout");
static_assert(offsetof(Iter_e405e0, self38) == 0x38, "layout");
static_assert(offsetof(Iter_e405e0, curPos40) == 0x40, "layout");

Iter_e405e0* Functione405e0(Self_e405e0* a_self, Iter_e405e0* a_out, std::int64_t a_pos);
