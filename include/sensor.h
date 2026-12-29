#ifndef SENSOR_H
#define SENSOR_H

#include <pthread.h>

//保存温度、湿度和采集次数。
typedef struct {
    float temperature;
    float humidity;
    int count;
} SensorData;

//管理数据、互斥锁、线程以及运行状态。
typedef struct {
    SensorData data;
    pthread_mutex_t mutex;
    int running;
    pthread_t tid;
} Sensor;

int sensor_init(Sensor *sensor);
int sensor_start(Sensor *sensor);
int sensor_get_data(Sensor *sensor, SensorData *data);
int sensor_stop(Sensor *sensor);
void sensor_destroy(Sensor *sensor);

#endif