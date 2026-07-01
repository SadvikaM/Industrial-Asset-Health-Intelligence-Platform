#include <pthread.h>
#include "shared_data.h"

/* Global shared data instance */
SharedData gSharedData;

/* Initialize shared data safely */
void initSharedData(void)
{
    pthread_mutex_init(&gSharedData.mutex, NULL);

    for (int i = 0; i < NUM_MACHINES; i++)
    {
        gSharedData.machines[i].id = i;
        gSharedData.machines[i].value = 0.0f;
        gSharedData.machines[i].status = 0;
    }
}

/* Cleanup shared data */
void destroySharedData(void)
{
    pthread_mutex_destroy(&gSharedData.mutex);
}
