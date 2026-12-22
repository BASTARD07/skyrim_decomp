// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiPSysEmitter, NiPSysEmitter::LoadBinary_140D09580: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysEmitterInput, NiPSysEmitterStream, NiPSysEmitterLoadBase, NiPSysEmitterReadColor, readFloat, read, offset, unknown0C, version, unknown104, input, unknown00, speed, speedVariation, declination, declinationVariation, planarAngle, planarAngleVariation, color, radius, radiusVariation, lifespan, lifespanVariation: GUESS(low)
#pragma once

struct NiPSysEmitterInput
{
    unsigned char unknown00[8];
    unsigned offset;
    unsigned unknown0C;
    unsigned (*read)(NiPSysEmitterInput*, void*, unsigned, unsigned*, unsigned);

    void readFloat(float& value)
    {
        unsigned size = sizeof(value);
        offset += read(this, &value, sizeof(value), &size, 1);
    }
};

struct NiPSysEmitterStream
{
    unsigned char unknown00[0x100];
    unsigned version;
    unsigned char unknown104[0x194];
    NiPSysEmitterInput* input;
};

class NiPSysEmitter
{
public:
    void LoadBinary_140D09580(NiPSysEmitterStream& stream);

    unsigned char unknown00[0x34];
    float speed;
    float speedVariation;
    float declination;
    float declinationVariation;
    float planarAngle;
    float planarAngleVariation;
    float color[4];
    float radius;
    float radiusVariation;
    float lifespan;
    float lifespanVariation;
};

void NiPSysEmitterLoadBase(NiPSysEmitter*, NiPSysEmitterStream&);
void NiPSysEmitterReadColor(float*, NiPSysEmitterStream&);
