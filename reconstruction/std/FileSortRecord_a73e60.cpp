// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations; the sibling body of BSTArray::Add, fo4-private@1b765c70, by way of the merged 0x3aa130; what is labelled there in the included bscore/BSFixedString_eb1040.h and unmapped/support/FreeFunction_a6e040.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the compiler's standard sort for an element and an order written from the listing.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:22 resembles BSTArray::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141200690.cpp:34 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4_mbstarray.cpp:68 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0xa714e0 std::_Med3_unchecked<>
// CI hash: 0xa714e0 ??$_Med3_unchecked@PEAUFileSortRecord@@USortByFile_a73e60@@@std@@YAXPEAUFileSortRecord@@00USortByFile_a73e60@@@Z
// 0xa70840 std::_Insertion_sort_unchecked<>
// CI hash: 0xa70840 ??$_Insertion_sort_unchecked@PEAUFileSortRecord@@USortByFile_a73e60@@@std@@YAPEAUFileSortRecord@@PEAU1@QEAU1@USortByFile_a73e60@@@Z
// 0xa712e0 std::_Make_heap_unchecked<>
// CI hash: 0xa712e0 ??$_Make_heap_unchecked@PEAUFileSortRecord@@USortByFile_a73e60@@@std@@YAXPEAUFileSortRecord@@0USortByFile_a73e60@@@Z
// 0xa73490 std::_Pop_heap_hole_by_index<>
// CI hash: 0xa73490 ??$_Pop_heap_hole_by_index@PEAUFileSortRecord@@U1@USortByFile_a73e60@@@std@@YAXPEAUFileSortRecord@@_J1$$QEAU1@USortByFile_a73e60@@@Z
// 0xa739a0 std::_Push_heap_by_index<>
// CI hash: 0xa739a0 ??$_Push_heap_by_index@PEAUFileSortRecord@@U1@USortByFile_a73e60@@@std@@YAXPEAUFileSortRecord@@_J1$$QEAU1@USortByFile_a73e60@@@Z
// 0xa73e60 std::_Sort_unchecked<>
// CI hash: 0xa73e60 ??$_Sort_unchecked@PEAUFileSortRecord@@USortByFile_a73e60@@@std@@YAXPEAUFileSortRecord@@0_JUSortByFile_a73e60@@@Z
// 0xa74320 FileSortRecord::FileSortRecord
// CI hash: 0xa74320 ??0FileSortRecord@@QEAA@AEBU0@@Z
// file: GUESS(low)
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), in the included header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FileSortRecord_a73e60.h"

// Copies a record except for its last flag. The body stands here because the sort is compiled with it in view; the function
// at 0xa6de20 is already matched, in unmapped/support/FreeFunction_a6de20.cpp, and is not compared again here.
FileSortRecord& FileSortRecord::operator=(const FileSortRecord& a_other)
{
    head = a_other.head;
    number = a_other.number;
    name = a_other.name;
    files = a_other.files;
    unk68 = a_other.unk68;
    unk70 = a_other.unk70;
    return *this;
}

// The first file name the check accepts, or an empty text. In view for the same reason; 0xa6e040 is matched in
// unmapped/support/FreeFunction_a6e040.cpp and is not compared again here.
const char* FileSortRecord::GetFile() const
{
    for (std::uint32_t i = 0; i < files.QSize(); ++i) {
        const char* const file = files[i].entry;
        if (Accepts_a6e040(file)) {
            return file;
        }
    }
    return "";
}

// The standard sort of an array of records, with all its steps.
template void std::sort<FileSortRecord*, SortByFile_a73e60>(FileSortRecord*, FileSortRecord*, SortByFile_a73e60);
