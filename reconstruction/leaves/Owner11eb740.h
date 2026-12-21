// Source exposure: binary-analysis (pinned image listings and project boundary metadata).
// Code origin: original from local analysis. Adapted bodies: none. Stamped as a twin of matched 0x11eb710 (leaves/TableQueries): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// QueryData: GUESS(low); descriptive names and partial layouts.
// Function11eb740, Owner11eb740: GUESS(low) STANDIN
#pragma once
#include "TableQueries.h"

class Owner11eb740
{
public:
    static unsigned InvertedMask_ab2590(const QueryData::InvertedMaskData* state);
    static bool SamePointer_10a7b70(const void* left, const void* right);
    static int Quotient_c60f90(const QueryData::Division* values);
    static int Empty_c5b3f0(const void* const* slot);
    static bool TestBit_180680(const QueryData::TestBitData* state, unsigned bit);
    static unsigned Remainder_fc4f90(const QueryData::RemainderData* state, unsigned long long input);
    static float Sample_cb8880(const QueryData::SampleData* state, int index);
    static const char* TextData_10ca70(const QueryData::Text* text);
    static void Increment_6fd9c0(const QueryData::IncrementData* state, unsigned amount);
    static bool Acquire_ecd410(QueryData::AcquireData* state);
    static void* First_806d70(const QueryData::List* list);
    static void** Transfer_159b510(void** source, void** out);
    static const QueryData::Byte* RelativeAddress_109c4a0(const QueryData::Relative* item);
    static unsigned NormalizeFlags_15896d0(unsigned flags);
    static void SetRange_b80a60(const QueryData::SampleValue* source, QueryData::RangeOwner* owner);
    static const char* Name_1620550(const QueryData::NameData* state);
    static void SelectBit_b656d0(QueryData::SelectBitData* state, unsigned index);
    static void ClearLink_71fe60(const QueryData::ClearLinkData* state);
    static unsigned FilterFlags_158dac0(unsigned flags);
    static bool Enabled_76ac10(const QueryData::EnabledData* state);
    static float GridSample_b3f7e0(const QueryData::Samples* grid, int x, int y);
    static bool HasFlags_724660(const QueryData::HasFlagsData* state, QueryData::Byte mask);
    static bool Advance_5ec770(QueryData::AdvanceData* state);
    static QueryData::Size HashPair_e7d560(const void*, const QueryData::Byte* data);
    static int AdjustedLength_ddba90(const QueryData::PositionOwner* owner);
    static float MatrixSample_cb8890(const QueryData::Matrix* matrix, int row, int column);
    static int LastId_d3ae20(const QueryData::EntryList* list);
    static QueryData::Named* Initialize_12a3740(QueryData::Named* record, void* owner);
    static float LastWeight_1574900(const QueryData::PointList* list);
    static unsigned OptionValue_1048960(const QueryData::Options* options);
    static void* LookupValue_acaec0(const QueryData::Lookup* lookup);
    static bool Contains_ec54c0(const QueryData::Ids* ids, unsigned value);
    static QueryData::Byte ModeFlag_ded460(const QueryData::Modes* modes, int kind);
    static void CopyTriple_7024f0(const QueryData::CopyTripleData* state, const QueryData::Triple* input);
    static bool Function11eb740(QueryData::Reader* reader, QueryData::Size* out);
    static void SwapByteOrder_4a16a0(QueryData::Header* header);
    static unsigned RequiredSize_15b9330(unsigned length);
    static unsigned ModeMask_12b4b00(unsigned mode);
    static const char* OwnerName_16007b0(const QueryData::NameData* state);
    static const char* GetText_a91460(const QueryData::GetTextData* state);
};

