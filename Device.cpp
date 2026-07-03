#include "Device.h"

Device::Device(string deviceName)
{
    name = deviceName;
    isOn = false;
}

Device::~Device()
{

}

void Device::turnOn()
{
    isOn = true;
    cout << name << " 已开启！" << endl;
}

void Device::turnOff()
{
    isOn = false;
    cout << name << " 已关闭！" << endl;
}

void Device::displayStatus() const
{
    cout << "设备名称：" << name << endl;

    cout << "设备状态：";

    if(isOn)
        cout << "开启";
    else
        cout << "关闭";

    cout << endl;
}

string Device::getName() const
{
    return name;
}

bool Device::getStatus() const
{
    return isOn;
}