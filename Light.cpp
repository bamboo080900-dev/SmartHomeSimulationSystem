#include "Light.h"

Light::Light(string deviceName)
    : Device(deviceName)
{
    brightness = 50; // 默认亮度
}

void Light::setBrightness(int value)
{
    if(value < 0 || value > 100)
    {
        cout << "亮度范围必须在0~100之间！" << endl;
        return;
    }

    brightness = value;

    cout << name << " 亮度已设置为：" << brightness << "%" << endl;
}

void Light::turnOn()
{
    isOn = true;
    brightness = 50; // 默认开启亮度
    cout << name << " 已开启（灯光）！" << endl;
}

void Light::displayStatus() const
{
    cout << "----------------------" << endl;
    cout << "灯光设备：" << name << endl;
    cout << "状态：";

    if(isOn)
        cout << "开启" << endl;
    else
        cout << "关闭" << endl;

    cout << "亮度：" << brightness << "%" << endl;
}