#ifndef SHARED_DATA_H
#define SHARED_DATA_H

#include <pthread.h>

#include "sensor_data.h"
#include "system_config.h"

typedef struct
{
    SensorData machines[NUM_MACHINES];

    pthread_mutex_t mutex;

} SharedData;

extern SharedData gSharedData;

#endif
