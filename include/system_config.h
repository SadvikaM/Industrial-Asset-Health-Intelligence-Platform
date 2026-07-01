#ifndef SYSTEM_CONFIG_H
#define SYSTEM_CONFIG_H

/*-----------------------------
 * System Configuration
 *----------------------------*/

#define NUM_MACHINES 3

/* Update intervals (seconds) */
#define TEMP_UPDATE_INTERVAL       1
#define VIBRATION_UPDATE_INTERVAL  2
#define CURRENT_UPDATE_INTERVAL    2
#define VOLTAGE_UPDATE_INTERVAL    3
#define RUNTIME_UPDATE_INTERVAL    5

/* Sensor limits */
#define MIN_TEMP      25.0f
#define MAX_TEMP     120.0f

#define MIN_VIB        0.0f
#define MAX_VIB       10.0f

#define MIN_CURRENT    0.0f
#define MAX_CURRENT   20.0f

#define MIN_VOLTAGE  210.0f
#define MAX_VOLTAGE  240.0f

#endif
