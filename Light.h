#ifndef LIGHT_H
#define LIGHT_H

#include "Device.h"

class Light : public Device
{
private:
    int brightness;   // 亮度：0~100

public:
    Light(string deviceName);

    void setBrightness(int value);

    void turnOn() override;

    void displayStatus() const override;
};

#endif