// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf9fe30 NiPSysEmitter::LoadBinary_140D09580
// Adapted bodies: none.
#include "NiPSysEmitter_f9fe30.h"

// Read the emitter parameters, including radius variation in newer streams.
void NiPSysEmitter::LoadBinary_140D09580(NiPSysEmitterStream& stream)
{
    NiPSysEmitterLoadBase(this, stream);
    stream.input->readFloat(speed);
    stream.input->readFloat(speedVariation);
    stream.input->readFloat(declination);
    stream.input->readFloat(declinationVariation);
    stream.input->readFloat(planarAngle);
    stream.input->readFloat(planarAngleVariation);
    NiPSysEmitterReadColor(color, stream);
    stream.input->readFloat(radius);
    if (stream.version >= 0x0A030002) {
        stream.input->readFloat(radiusVariation);
    }
    stream.input->readFloat(lifespan);
    stream.input->readFloat(lifespanVariation);
}
