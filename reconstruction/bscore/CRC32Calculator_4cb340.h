// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: the declaration follows the community class, as the merged bscore/BSTScatterTable.h gives it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// CRC32Calculator, CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_crc, a_data: GUESS(low)
#pragma once

#include <cstdint>

// The engine's checksum functions. This one stores the checksum of the data in a_crc.
class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0, declared only
};
