#include "shared_data.h"
#include <stdio.h>

void evaluateHealth(SensorData *data)
{
    if (data->value < 50)
        data->status = STATUS_OK;
    else if (data->value < 80)
        data->status = STATUS_WARNING;
    else
        data->status = STATUS_CRITICAL;
}
