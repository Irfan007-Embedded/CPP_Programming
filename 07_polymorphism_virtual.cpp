// ==========================================
// 1. Function Overriding (Compile-Time Binding)
// ==========================================
/*
#include <iostream>
using namespace std;

class Animal {
public:
    void sound() {
        cout << "Animal makes a generic sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog barks: Woof! Woof!" << endl;
    }
};

int main() {
    Dog d;
    d.sound(); // Calls derived class function
    return 0;
}
*/

// ==========================================
// 2. Runtime Polymorphism using 'virtual' Keyword & Base Pointer
// ==========================================
/*
#include <iostream>
using namespace std;

class Sensor {
public:
    virtual void read() {
        cout << "Reading generic sensor..." << endl;
    }
};

class TempSensor : public Sensor {
public:
    void read() override {
        cout << "Temperature Sensor: 36.5 C" << endl;
    }
};

class PressureSensor : public Sensor {
public:
    void read() override {
        cout << "Pressure Sensor: 101.3 kPa" << endl;
    }
};

int main() {
    Sensor *sPtr;
    TempSensor t;
    PressureSensor p;

    sPtr = &t;
    sPtr->read(); // Calls TempSensor::read() at runtime

    sPtr = &p;
    sPtr->read(); // Calls PressureSensor::read() at runtime

    return 0;
}
*/

// ==========================================
// 3. Pure Virtual Function (= 0) & Abstract Class (Embedded Interface)
// ==========================================
#include <iostream>
using namespace std;

class CommunicationProtocol {
public:
    virtual void sendData(string data) = 0; // Pure virtual function
};

class UART : public CommunicationProtocol {
public:
    void sendData(string data) override {
        cout << "[UART TX]: " << data << endl;
    }
};

class SPI : public CommunicationProtocol {
public:
    void sendData(string data) override {
        cout << "[SPI MOSI]: " << data << endl;
    }
};

int main() {
    CommunicationProtocol *bus;
    UART uart1;
    SPI spi1;

    bus = &uart1;
    bus->sendData("AT+OK");

    bus = &spi1;
    bus->sendData("0xFF");

    return 0;
}
