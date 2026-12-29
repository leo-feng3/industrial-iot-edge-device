# industrial-iot-edge-device
Industrial IoT Edge Device based on GEC6818 Linux, C, MQTT and LVGL.
# Industrial IoT Edge Device

基于 GEC6818 嵌入式 Linux 平台开发的工业物联网设备终端，采用 C 语言实现设备数据采集、状态管理及 MQTT 通信，并计划与龙芯 2K1000LA 边缘计算网关进行对接。

## 1. 项目介绍

本项目模拟工业现场设备运行环境，以电机设备为应用场景，构建一个具备数据采集、设备状态监控和远程控制能力的嵌入式物联网终端。

设备端运行 Linux 系统，通过多线程实现设备数据采集与通信管理，使用 MQTT 协议完成设备与边缘网关之间的数据交互。

## 2. 硬件平台

| 硬件 | 用途 |
|---|---|
| GEC6818 | 工业物联网设备终端 |
| 龙芯 2K1000LA | 边缘计算网关（计划对接） |
| LCD 显示屏 | 设备状态显示 |
| 以太网 | 网络通信 |

## 3. 软件技术

- 编程语言：C
- 操作系统：Embedded Linux
- 网络通信：TCP/IP、MQTT
- 并发处理：POSIX Threads
- 数据管理：SQLite（计划实现）
- 图形界面：LVGL（计划实现）
- 开发环境：Ubuntu、GCC

## 4. 系统功能规划

- [x] 项目工程目录搭建
- [ ] 设备数据结构设计
- [ ] 设备运行状态管理
- [ ] Linux 多线程数据采集
- [ ] 线程同步与互斥锁
- [ ] MQTT 数据发布
- [ ] MQTT 远程指令订阅
- [ ] 设备心跳检测
- [ ] MQTT 断线重连
- [ ] LVGL 设备监控界面
- [ ] 与龙芯 2K1000LA 边缘网关对接

## 5. 项目目录

```text
industrial-iot-edge-device/
├── src/       # 源代码
├── include/   # 头文件
├── config/    # 配置文件
├── docs/      # 项目文档
├── scripts/   # 自动化脚本
├── tests/     # 测试代码
├── log/       # 运行日志
├── README.md
└── LICENSE
```

## 6. 开发计划

项目采用模块化方式开发，逐步实现设备数据采集、通信管理、远程控制和边缘网关对接。

当前处于设备端基础模块开发阶段。

## 7. 开发环境

```bash
Ubuntu
GCC
GEC6818 Embedded Linux
Git
```

## 8. 项目说明

本项目用于嵌入式 Linux、工业物联网及边缘计算相关技术的学习与实践，持续更新开发代码、技术文档和测试记录。
