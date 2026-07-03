#include "AirConditioner.h"

AirConditioner::AirConditioner(string deviceName)
    : Device(deviceName)
{
    temperature = 26; // 默认温度
}

void AirConditioner::setTemperature(int temp)
{
    if(temp < 16 || temp > 30)
    {
        cout << "温度必须在16~30℃之间！" << endl;
        return;
    }

    temperature = temp;

    cout << name << " 温度已设置为：" << temperature << "℃" << endl;
}

void AirConditioner::turnOn()
{
    isOn = true;
    temperature = 26; // 默认舒适温度

    cout << name << " 已开启（空调运行中）！" << endl;
}

void AirConditioner::displayStatus() const
{
    cout << "----------------------" << endl;
    cout << "空调设备：" << name << endl;

    cout << "状态：";
    if(isOn)
        cout << "开启" << endl;
    else
        cout << "关闭" << endl;

    cout << "当前温度：" << temperature << "℃" << endl;
}