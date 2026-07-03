#ifndef SMARTHOMESYSTEM_H
#define SMARTHOMESYSTEM_H

#include <vector>
#include "Device.h"
#include "Light.h"
#include "AirConditioner.h"

class SmartHomeSystem
{
private:
    vector<Device*> devices;

    Light* livingLight;
    AirConditioner* airConditioner;

public:
    SmartHomeSystem();

    ~SmartHomeSystem();

    void showMenu();

    void addDevices();

    void run();

    void showAllDevices();

    void controlLight();

    void controlAirConditioner();
};

#endif