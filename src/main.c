#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

#include "thread_manager.h"
#include "shared_data.h"

const char* getStatusColor(int status)
{
    switch (status)
    {
        case STATUS_OK: return "GREEN";
        case STATUS_WARNING: return "YELLOW";
        case STATUS_CRITICAL: return "RED";
    }
    return "UNKNOWN";
}

int main()
{
    initializeSystem();
    initSharedData();
    startSensorThreads();

    while (1)
    {
        system("clear");

        printf("==== LIVE SYSTEM DASHBOARD ====\n\n");

        for (int i = 0; i < NUM_MACHINES; i++)
        {
            printf("Machine %d | Value: %.2f | Status: %s\n",
                gSharedData.machines[i].id,
                gSharedData.machines[i].value,
                getStatusColor(gSharedData.machines[i].status));
        }

        sleep(1);
    }

    destroySharedData();
    shutdownSystem();

    return 0;
}
