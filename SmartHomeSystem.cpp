#include "SmartHomeSystem.h"
#include <iostream>
using namespace std;

SmartHomeSystem::SmartHomeSystem()//构造函数
{
    // 创建设备
    livingLight = new Light("客厅灯");
    airConditioner = new AirConditioner("客厅空调");

    // 统一放入多态容器
    devices.push_back(livingLight);
    devices.push_back(airConditioner);
}

// 析构函数（释放内存）
SmartHomeSystem::~SmartHomeSystem()
{
    for (Device* d : devices)
    {
        delete d;
    }

    devices.clear();
}

//菜单
void SmartHomeSystem::showMenu()
{
    cout << "\n=====================\n";
    cout << " Smart Home System\n";
    cout << "=====================\n";

    cout << "1. 查看所有设备状态\n";
    cout << "2. 控制灯\n";
    cout << "3. 控制空调\n";
    cout << "0. 退出系统\n";
}

//主运行逻辑
void SmartHomeSystem::run()
{
    int choice;

    while (true)
    {
        showMenu();

        cout << "请输入选择：";
        cin >> choice;

        switch (choice)
        {
        case 1:
            showAllDevices();
            break;

        case 2:
            controlLight();
            break;

        case 3:
            controlAirConditioner();
            break;

        case 0:
            cout << "系统已退出，再见！" << endl;
            return;

        default:
            cout << "无效输入，请重新选择！" << endl;
        }
    }
}

//查看所有设备
void SmartHomeSystem::showAllDevices()
{
    cout << "\n====== 当前设备状态 ======\n";

    for (Device* d : devices)
    {
        d->displayStatus();  // 多态调用核心点
    }
}

//控制灯
   void SmartHomeSystem::controlLight()
{
    int choice;

    cout << "\n====== 灯光控制 ======\n";
    cout << "1. 开灯\n";
    cout << "2. 关灯\n";
    cout << "3. 调节亮度\n";
    cout << "请选择：";
    cin >> choice;

    Light* light = livingLight;

    switch (choice)
    {
    case 1:
        light->turnOn();
        break;

    case 2:
        light->turnOff();
        break;

    case 3:
    {
        int b;
        cout << "请输入亮度(0~100)：";
        cin >> b;
        light->setBrightness(b);
        break;
    }

    default:
        cout << "无效操作！" << endl;
    }
}

//控制空调
   void SmartHomeSystem::controlAirConditioner()
{
    int choice;

    cout << "\n====== 空调控制 ======\n";
    cout << "1. 开空调\n";
    cout << "2. 关空调\n";
    cout << "3. 设置温度\n";
    cout << "请选择：";
    cin >> choice;

    AirConditioner* ac = airConditioner;

    switch (choice)
    {
    case 1:
        ac->turnOn();
        break;

    case 2:
        ac->turnOff();
        break;

    case 3:
    {
        int t;
        cout << "请输入温度(16~30)：";
        cin >> t;
        ac->setTemperature(t);
        break;
    }

    default:
        cout << "无效操作！" << endl;
    }
}