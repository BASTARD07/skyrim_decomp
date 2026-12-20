// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled in the header.
// 0x1578a30 BSShader::~BSShader
// Adapted bodies: none
#include "BSShader_1578a30.h"

// The two tables at 0x60 and 0x30 and the bases are destroyed by the compiler after this body;
// the body itself releases the filename and runs the shader cleanup that the base provides.
BSShader::~BSShader()
{
    if (fxpFilename) {
        Leaf14ecb10(fxpFilename);
    }
    Function1579050(this);
}
