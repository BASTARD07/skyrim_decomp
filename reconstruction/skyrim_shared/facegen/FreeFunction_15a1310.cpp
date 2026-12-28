// Source exposure: mixed (the pinned image listing; through skyrim_shared/facegen/FR2MatrixVTC_15a4970.h, skyrim_shared/facegen/FaceGenCoordinateFile_15a1240.h, the sources they name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0x15a19e0 (reconstruction/skyrim_shared/facegen/FaceGenCoordinateFile_15a1240.cpp), checked against the pinned image listing.
// 0x15a1310 Function15a1310
// CI hash: 0x15a1310 ?Function15a1310@@YA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAI1AEAV?$FR2MatrixVTC@M@@222@Z
// Labels: in the header.
// Adapted bodies: Function15a1310 follows Function15a19e0 in FaceGenCoordinateFile_15a1240.cpp of this repository.
#include "FreeFunction_15a1310.h"

// noinline: the library's own instance at 0x10d1b0; declared as in the merged skyrim_shared/facegen/FaceGenCoordinateFile_15a1240.cpp
extern template std::string& std::string::assign(const char*, std::size_t);

// Reads the coefficient file at the path.
bool Function15a1310(const std::string& a_path, std::uint32_t& a_egmKey, std::uint32_t& a_egtKey,
                     FR2MatrixVTC<float>& a_first, FR2MatrixVTC<float>& a_second, FR2MatrixVTC<float>& a_third,
                     FR2MatrixVTC<float>& a_fourth)
{
    FutBinaryFileC file(std::string(kCoordinateMark, sizeof(kCoordinateMark) - 1));
    if (!file.OpenForReading(a_path))
        return false;
    // The two further numbers of the file are read and not used.
    std::uint32_t fifth;
    std::uint32_t sixth;
    return Function15a42f0(file, a_egmKey, a_egtKey, fifth, sixth, a_first, a_second, a_third, a_fourth);
}
