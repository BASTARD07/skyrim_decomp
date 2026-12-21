// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// BSShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// Function14e8420, g_fadeOne: GUESS(low); names and signature read from image decompilation
#pragma once

extern const float g_fadeOne;

class BSShaderProperty
{
public:
	// Maps a value between a near and far limit to a fade in [0, 1]; returns false past the far limit.
	static bool Function14e8420(float a_value, float a_near, float a_far, float* a_fade);  // compared: 0x14e8420
};
