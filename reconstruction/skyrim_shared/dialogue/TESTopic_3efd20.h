// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layout from CrashLogger PDB.
// TESTopic, TESTopic::SetEditorId_140390450, FormEditorId_58: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, Copy: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

// BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
class BSFixedString
{
public:
	BSFixedString();
	~BSFixedString();
	void Copy(const BSFixedString& a_rhs);

	const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

// TESTopic: CRASHLOGGER_PDB(59818@2026.10.24)
class TESTopic
{
public:
	bool SetEditorId_140390450();  // compared: 0x3efd20

	std::uint8_t unk00[0x58];      // 00
	BSFixedString FormEditorId_58;  // 58
};
static_assert(sizeof(TESTopic) == 0x60, "TESTopic size");
