// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x131e770 (unmapped/support/Owner131e770_131e770): source copied, the class names and the constructor of the product replaced.
// Owner1389080, Product1389080, Session1389080, Function1389080, session, unk00, a_session, a_argument: GUESS(low) STANDIN; only what the code uses is declared
// g_allocator3356368, acquire: GUESS(low) STANDIN; declared in the header that the source includes
#pragma once

#include <cstdint>
#include <memory>

class Session1389080;

// A large object made from a session and an argument; only its size is known.
class Product1389080
{
public:
    // Called but not reconstructed here (0x1414380).
    Product1389080(std::shared_ptr<Session1389080> a_session, void* a_argument);

    std::uint64_t unk00[17928];  // 00
};

class Owner1389080
{
public:
    // Makes a product, in memory from the allocator, from a copy of the session and the argument.
    Product1389080* Function1389080(void* a_argument) const;

    std::shared_ptr<Session1389080> session;  // 00
};
