// Source exposure: mixed (the pinned image listing; through GameAllocation_10ec50.h, the sources those headers name).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0x13ac50 std::basic_stringstream<char>::`scalar deleting destructor'
// CI hash: 0x13ac50 ??_G?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z
// Adapted bodies: none
#include "StdStringstream_13ac50.h"

// The compared function comes with the destructor of the stream: it destroys the complete object and frees it if asked.
// The destructor itself is not compared here.
template std::basic_stringstream<char>::~basic_stringstream();
