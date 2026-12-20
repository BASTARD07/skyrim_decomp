// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x131e770 (unmapped/support/Owner131e770_131e770): source copied, the class names and the constructor of the product replaced.
// Owner131ed40, Product131ed40, Session131ed40, Function131ed40, session, unk00, a_session, a_argument: GUESS(low) STANDIN; only what the code uses is declared
// g_allocator3356368, acquire: GUESS(low) STANDIN; declared in the header that the source includes
#pragma once

#include <cstdint>
#include <memory>

class Session131ed40;

// A large object made from a session and an argument; only its size is known.
class Product131ed40
{
public:
    // Called but not reconstructed here (0x13bd280).
    Product131ed40(std::shared_ptr<Session131ed40> a_session, void* a_argument);

    std::uint64_t unk00[17928];  // 00
};

class Owner131ed40
{
public:
    // Makes a product, in memory from the allocator, from a copy of the session and the argument.
    Product131ed40* Function131ed40(void* a_argument) const;

    std::shared_ptr<Session131ed40> session;  // 00
};
