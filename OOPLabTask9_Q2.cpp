#include<iostream>
using namespace std;

class SmartDevice {
public:
    virtual void turnOn() = 0;
    virtual void turnOff() = 0;
    virtual void getStatus() = 0;
};

class LightBulb : public SmartDevice {
private:
    bool isOn;
    int brightness;
public:
    LightBulb(int b) {
        isOn = false;
        brightness = b;
    }

    void turnOn() {
        isOn = true;
        cout << "Light Bulb turned ON." << endl;
    }

    void turnOff() {
        isOn = false;
        cout << "Light Bulb turned OFF." << endl;
    }

    void getStatus() {
        cout << "Light Bulb Status: " << (isOn ? "ON" : "OFF") << endl;
        cout << "Brightness: " << brightness << "%" << endl;
    }
};

class Thermostat : public SmartDevice {
private:
    bool isOn;
    double temperature;
public:
    Thermostat(double temp) {
        isOn = false;
        temperature = temp;
    }

    void turnOn() {
        isOn = true;
        cout << "Thermostat turned ON." << endl;
    }

    void turnOff() {
        isOn = false;
        cout << "Thermostat turned OFF." << endl;
    }

    void getStatus() {
        cout << "Thermostat Status: " << (isOn ? "ON" : "OFF") << endl;
        cout << "Temperature: " << temperature << " C" << endl;
    }
};

int main() {
    SmartDevice* d1 = new LightBulb(75);
    SmartDevice* d2 = new Thermostat(22.5);

    cout << "--- Light Bulb ---" << endl;
    d1->turnOn();
    d1->getStatus();
    d1->turnOff();
    d1->getStatus();

    cout << "--- Thermostat ---" << endl;
    d2->turnOn();
    d2->getStatus();
    d2->turnOff();
    d2->getStatus();

    delete d1;
    delete d2;
    return 0;
}
