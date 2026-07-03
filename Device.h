#ifndef DEVICE_H
#define DEVICE_H

#include <iostream>
#include <string>

using namespace std;

class Device
{
protected:
    string name;      // 设备名称
    bool isOn;        // 开关状态

public:
    // 构造函数
    Device(string deviceName);

    // 虚析构函数
    virtual ~Device();

    // 开启设备
    virtual void turnOn();

    // 关闭设备
    virtual void turnOff();

    // 显示设备状态（虚函数，体现多态）
    virtual void displayStatus() const;

    // 获取设备名称
    string getName() const;

    // 获取开关状态
    bool getStatus() const;
};

#endif