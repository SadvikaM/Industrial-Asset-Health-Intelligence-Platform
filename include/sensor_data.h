#ifndef SENSOR_DATA_H
#define SENSOR_DATA_H

#include "common_types.h"

typedef struct
{
    int machineID;

    float temperature;
    float vibration;
    float current;
    float voltage;

    unsigned long runtimeHours;

    float healthScore;

    MachineStatus status;

} SensorData;

#endif
