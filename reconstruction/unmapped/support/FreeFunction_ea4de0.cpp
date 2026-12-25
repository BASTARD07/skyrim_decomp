// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xea4de0 ApplyMotionCalibration_ea4de0
// CI hash: 0xea4de0 ?ApplyMotionCalibration_ea4de0@@YAHAEAUMotionDevice_ea4de0@@AEAUMotionCalibrationReport_ea4de0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_5_o2.cpp:627
// Adapted bodies: ApplyMotionCalibration_ea4de0, from src/f4staging/f4blk_141b30000_5_o2.cpp (0x141b35c30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ea4de0.h"

// Computes the motion calibration of the device from the report; returns an error when a gyro range is 0 and 0 otherwise. Version 17 overwrites the report's reference speeds with 540.
int ApplyMotionCalibration_ea4de0(MotionDevice_ea4de0& device, MotionCalibrationReport_ea4de0& report)
{
    const int version = device.version;
    float biasX = report.gyroBias[0];
    float biasY = report.gyroBias[1];
    float biasZ = report.gyroBias[2];
    float gyroPlusX = report.gyroLimits[0][0];
    float gyroMinusX = report.gyroLimits[0][1];
    float gyroPlusY = report.gyroLimits[1][0];
    float gyroMinusY = report.gyroLimits[1][1];
    float gyroPlusZ = report.gyroLimits[2][0];
    float gyroMinusZ = report.gyroLimits[2][1];
    float positiveSpeed, negativeSpeed;
    if (version == 17) {
        report.referenceSpeed[0] = 540;
        report.referenceSpeed[1] = 540;
        positiveSpeed = 540.0f;
        negativeSpeed = 540.0f;
    } else {
        positiveSpeed = report.referenceSpeed[0];
        negativeSpeed = report.referenceSpeed[1];
    }
    float accelPlusX = report.accelLimits[0][0];
    float accelMinusX = report.accelLimits[0][1];
    float accelPlusY = report.accelLimits[1][0];
    float accelMinusY = report.accelLimits[1][1];
    float accelPlusZ = report.accelLimits[2][0];
    float accelMinusZ = report.accelLimits[2][1];
    float gyroRangeX = fabsf(gyroPlusX - biasX) + fabsf(gyroMinusX - biasX);
    float gyroRangeY = fabsf(gyroPlusY - biasY) + fabsf(gyroMinusY - biasY);
    float gyroRangeZ = fabsf(gyroPlusZ - biasZ) + fabsf(gyroMinusZ - biasZ);
    if (0.0f == gyroRangeX || 0.0f == gyroRangeY || 0.0f == gyroRangeZ) {
        return static_cast<int>(0x80010002u);
    }
    const float radiansPerDegree = 0.01745329252f;
    float speed = (positiveSpeed + negativeSpeed) * 0.5f * radiansPerDegree;
    device.gyroBias[0] = biasX;
    device.gyroBias[1] = biasY;
    device.gyroBias[2] = biasZ;
    device.gyroScale[0] = speed / (gyroRangeX * 0.5f);
    device.gyroScale[1] = speed / (gyroRangeY * 0.5f);
    device.gyroScale[2] = speed / (gyroRangeZ * 0.5f);
    float accelRangeX = fabsf(accelPlusX) + fabsf(accelMinusX);
    device.accelBias[0] = accelPlusX - accelRangeX * 0.5f;
    float accelRangeY = fabsf(accelPlusY) + fabsf(accelMinusY);
    device.accelBias[1] = accelPlusY - accelRangeY * 0.5f;
    float accelRangeZ = fabsf(accelPlusZ) + fabsf(accelMinusZ);
    device.accelBias[2] = accelPlusZ - accelRangeZ * 0.5f;
    device.accelScale[0] = 2.0f / accelRangeX;
    device.accelScale[1] = 2.0f / accelRangeY;
    device.accelScale[2] = 2.0f / accelRangeZ;
    const bool isNewer = version > 18;
    if (isNewer) {
        device.motionParameter = 5.33f;
    }
    if (!isNewer) {
        device.motionParameter = 7.1f;
    }
    device.calibrated = true;
    return 0;
}
