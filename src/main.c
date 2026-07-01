#include <stdio.h>
#include "thread_manager.h"
#include "shared_data.h"

/* External init functions from shared_data.c */
void initSharedData(void);
void destroySharedData(void);

int main(void)
{
    printf("=====================================================\n");
    printf(" Industrial Asset Health Intelligence Platform\n");
    printf(" Version : 1.0\n");
    printf("=====================================================\n\n");

    /* Initialize system layers */
    initializeSystem();
    initSharedData();

    printf("\nSystem Started Successfully.\n");

    /* (future: threads, sensors, dashboard loop will go here) */

    /* Shutdown sequence */
    destroySharedData();
    shutdownSystem();

    return 0;
}
