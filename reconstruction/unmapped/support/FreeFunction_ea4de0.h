// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// device, report, biasX, biasY, biasZ, gyroPlusX, gyroMinusX, gyroPlusY, gyroMinusY, gyroPlusZ, gyroMinusZ, positiveSpeed, negativeSpeed, accelPlusX, accelMinusX, accelPlusY, accelMinusY, accelPlusZ, accelMinusZ, gyroRangeX, gyroRangeY, gyroRangeZ, radiansPerDegree, speed, accelRangeX, accelRangeY, accelRangeZ: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// ApplyMotionCalibration_ea4de0, MotionDevice_ea4de0, MotionCalibrationReport_ea4de0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// version, calibrated, gyroBias, gyroScale, accelBias, accelScale, motionParameter, gyroLimits, referenceSpeed, accelLimits: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// isNewer, unk00, unk14, unk18, unk48, unk4D, unk4E: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cmath>
#include <cstdint>

// What the code uses of MotionCalibrationReport: gyroBias, gyroLimits, referenceSpeed and accelLimits.
struct MotionCalibrationReport_ea4de0
{
    std::int16_t gyroBias[3];        // 00
    std::int16_t gyroLimits[3][2];   // 06
    std::int16_t referenceSpeed[2];  // 12
    std::int16_t accelLimits[3][2];  // 16
};

// What the code uses of MotionDevice: version, calibrated, gyroBias and others; the unknown members only keep the places.
struct MotionDevice_ea4de0
{
    std::uint64_t unk00[2];         // 00
    int           version;          // 10
    std::uint32_t unk14;            // 14
    std::uint64_t unk18[6];         // 18
    std::uint32_t unk48;            // 48
    bool          calibrated;       // 4C
    std::uint8_t  unk4D;            // 4D
    std::uint16_t unk4E;            // 4E
    float         gyroBias[3];      // 50
    float         gyroScale[3];     // 5C
    float         accelBias[3];     // 68
    float         accelScale[3];    // 74
    float         motionParameter;  // 80
};

// Computes the motion calibration of the device from the report; returns an error when a gyro range is 0 and 0 otherwise. Version 17 overwrites the report's reference speeds with 540.
int ApplyMotionCalibration_ea4de0(MotionDevice_ea4de0& device, MotionCalibrationReport_ea4de0& report);
