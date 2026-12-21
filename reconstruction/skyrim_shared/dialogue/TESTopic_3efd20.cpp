// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layout from CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3efd20 TESTopic::SetEditorId_140390450
// Adapted bodies: none
#include "TESTopic_3efd20.h"

// TESTopic::SetEditorId_140390450: CRASHLOGGER_PDB(59818@2026.10.24)
bool TESTopic::SetEditorId_140390450()
{
	BSFixedString temp;
	bool equal = (this->FormEditorId_58._data == temp._data);
	this->FormEditorId_58.Copy(temp);
	return equal;
}
