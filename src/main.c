#include <stdio.h>
#include <unistd.h>
#include "sensor.h"

int main(void)
{
    Sensor sensor;
    SensorData data;

    if (sensor_init(&sensor) != 0) {
        printf("传感器初始化失败\n");
        return -1;
    }

    if (sensor_start(&sensor) != 0) {
        printf("传感器线程启动失败\n");
        sensor_destroy(&sensor);
        return -1;
    }

    for (int i = 0; i < 10; i++) {
        sensor_get_data(&sensor, &data);

        printf("温度: %.2f C | 湿度: %.2f %% | 采集次数: %d\n",
               data.temperature,
               data.humidity,
               data.count);

        sleep(1);
    }

    sensor_stop(&sensor);
    sensor_destroy(&sensor);

    printf("设备采集程序退出\n");

    return 0;
}
