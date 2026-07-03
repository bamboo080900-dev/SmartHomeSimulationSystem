#ifndef AIRCONDITIONER_H
#define AIRCONDITIONER_H

#include "Device.h"

class AirConditioner : public Device
{
private:
    int temperature;   // 温度：16~30℃

public:
    AirConditioner(string deviceName);

    void setTemperature(int temp);

    void turnOn() override;

    void displayStatus() const override;
};

#endif