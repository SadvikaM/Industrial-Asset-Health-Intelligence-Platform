#ifndef SENSOR_DATA_H
#define SENSOR_DATA_H

typedef enum
{
    STATUS_OK = 0,
    STATUS_WARNING,
    STATUS_CRITICAL
} SensorStatus;

typedef struct
{
    int id;
    float value;
    SensorStatus status;
} SensorData;

#endif
