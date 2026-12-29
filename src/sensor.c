#include "sensor.h"
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

static void *sensor_thread(void *arg)
{
    Sensor *sensor = (Sensor *)arg;

    while (1) {
        pthread_mutex_lock(&sensor->mutex);

        if (!sensor->running) {
            pthread_mutex_unlock(&sensor->mutex);
            break;
        }

        sensor->data.temperature = 20.0 + rand() % 1500 / 100.0;
        sensor->data.humidity = 40.0 + rand() % 3000 / 100.0;
        sensor->data.count++;

        pthread_mutex_unlock(&sensor->mutex);

        sleep(2);
    }

    return NULL;
}

int sensor_init(Sensor *sensor)
{
    if (sensor == NULL)
        return -1;

    sensor->data.temperature = 0;
    sensor->data.humidity = 0;
    sensor->data.count = 0;
    sensor->running = 0;

    if (pthread_mutex_init(&sensor->mutex, NULL) != 0)
        return -1;

    srand(time(NULL));

    return 0;
}

int sensor_start(Sensor *sensor)
{
    if (sensor == NULL)
        return -1;

    pthread_mutex_lock(&sensor->mutex);
    sensor->running = 1;
    pthread_mutex_unlock(&sensor->mutex);

    int ret = pthread_create(&sensor->tid, NULL, sensor_thread, sensor);

    if (ret != 0) {
        pthread_mutex_lock(&sensor->mutex);
        sensor->running = 0;
        pthread_mutex_unlock(&sensor->mutex);
        return -1;
    }

    return 0;
}

int sensor_get_data(Sensor *sensor, SensorData *data)
{
    if (sensor == NULL || data == NULL)
        return -1;

    pthread_mutex_lock(&sensor->mutex);
    *data = sensor->data;
    pthread_mutex_unlock(&sensor->mutex);

    return 0;
}

int sensor_stop(Sensor *sensor)
{
    if (sensor == NULL)
        return -1;

    pthread_mutex_lock(&sensor->mutex);
    sensor->running = 0;
    pthread_mutex_unlock(&sensor->mutex);

    return pthread_join(sensor->tid, NULL);
}

void sensor_destroy(Sensor *sensor)
{
    if (sensor != NULL)
        pthread_mutex_destroy(&sensor->mutex);
}