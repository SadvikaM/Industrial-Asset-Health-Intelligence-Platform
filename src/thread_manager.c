#include <stdio.h>
#include <pthread.h>
#include <unistd.h>
#include <stdlib.h>

#include "thread_manager.h"
#include "shared_data.h"
#include "health_engine.h"

void initializeSystem(void)
{
    printf("[SYSTEM] Initializing Industrial Asset Health Intelligence Platform...\n");
}

void shutdownSystem(void)
{
    printf("[SYSTEM] Shutdown complete.\n");
}

/* Sensor thread */
void* sensorThread(void* arg)
{
    int id = *(int*)arg;

    while (1)
    {
        pthread_mutex_lock(&gSharedData.mutex);

        gSharedData.machines[id].value = rand() % 100;
        evaluateHealth(&gSharedData.machines[id]);

        pthread_mutex_unlock(&gSharedData.mutex);

        sleep(1);
    }

    return NULL;
}

/* Start threads */
void startSensorThreads(void)
{
    static pthread_t threads[NUM_MACHINES];
    static int ids[NUM_MACHINES];

    for (int i = 0; i < NUM_MACHINES; i++)
    {
        ids[i] = i;
        pthread_create(&threads[i], NULL, sensorThread, &ids[i]);
    }
}
