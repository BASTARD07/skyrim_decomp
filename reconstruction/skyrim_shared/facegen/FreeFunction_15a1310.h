// Source exposure: mixed (the pinned image listing; through skyrim_shared/facegen/FR2MatrixVTC_15a4970.h, skyrim_shared/facegen/FaceGenCoordinateFile_15a1240.h, the sources they name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0x15a19e0 (reconstruction/skyrim_shared/facegen/FaceGenCoordinateFile_15a1240.cpp), checked against the pinned image listing.
// Function15a1310, Function15a42f0, a_path, a_egmKey, a_egtKey, a_first, a_second, a_third, a_fourth, a_fifth, a_sixth, a_file, file, fifth, sixth: GUESS(low)
// FR2MatrixVTC: from FR2MatrixVTC_15a4970.h, labelled there
// kCoordinateMark: from skyrim_shared/facegen/FaceGenCoordinateFile_15a1240.h, labelled there
// FutBinaryFileC, OpenForReading: from skyrim_shared/facegen/FutBinaryFileC_15a0260.h, labelled there
#pragma once

#include <cstdint>
#include <string>

#include "FR2MatrixVTC_15a4970.h"
#include "FaceGenCoordinateFile_15a1240.h"

// guess: reads two keys, two further numbers and four coefficient matrices from an open file.
bool Function15a42f0(FutBinaryFileC& a_file, std::uint32_t& a_egmKey, std::uint32_t& a_egtKey, std::uint32_t& a_fifth,
                     std::uint32_t& a_sixth, FR2MatrixVTC<float>& a_first, FR2MatrixVTC<float>& a_second,
                     FR2MatrixVTC<float>& a_third, FR2MatrixVTC<float>& a_fourth);  // callee at 0x15a42f0

bool Function15a1310(const std::string& a_path, std::uint32_t& a_egmKey, std::uint32_t& a_egtKey,
                     FR2MatrixVTC<float>& a_first, FR2MatrixVTC<float>& a_second, FR2MatrixVTC<float>& a_third,
                     FR2MatrixVTC<float>& a_fourth);  // compared: 0x15a1310
