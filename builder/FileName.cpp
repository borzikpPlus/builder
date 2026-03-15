#include <iostream>
#include <string>

using namespace std;

class Car {
public:
    string name;
    string body;
    int engine;
    int wheels;
    int gears;
    string transmission;

    void show() {
        cout << "-------------------------" << endl;
        cout << "Название:      " << name << endl;
        cout << "Корпус:        " << body << endl;
        cout << "Двигатель:     " << engine << " л.с." << endl;
        cout << "Колёса:        R" << wheels << endl;
        cout << "Передачи:      " << gears << endl;
        cout << "КПП:           " << transmission << endl;
        cout << "-------------------------" << endl;
    }
};

class Builder {
public:
    virtual void setName() = 0;
    virtual void setBody() = 0;
    virtual void setEngine() = 0;
    virtual void setWheels() = 0;
    virtual void setGears() = 0;
    virtual void setTransmission() = 0;
    virtual Car* getCar() = 0;
    virtual ~Builder() {}
};

class DaewooLanosBuilder : public Builder {
    Car* car;
public:
    DaewooLanosBuilder() { car = new Car(); }

    void setName() { car->name = "Daewoo Lanos"; }
    void setBody() { car->body = "Седан"; }
    void setEngine() { car->engine = 98; }
    void setWheels() { car->wheels = 13; }
    void setGears() { car->gears = 5; }
    void setTransmission() { car->transmission = "Manual"; }

    Car* getCar() { return car; }
};

class FordProbeBuilder : public Builder {
    Car* car;
public:
    FordProbeBuilder() { car = new Car(); }

    void setName() { car->name = "Ford Probe"; }
    void setBody() { car->body = "Купе"; }
    void setEngine() { car->engine = 160; }
    void setWheels() { car->wheels = 14; }
    void setGears() { car->gears = 4; }
    void setTransmission() { car->transmission = "Auto"; }

    Car* getCar() { return car; }
};

class UAZPatriotBuilder : public Builder {
    Car* car;
public:
    UAZPatriotBuilder() { car = new Car(); }

    void setName() { car->name = "UAZ Patriot"; }
    void setBody() { car->body = "Универсал"; }
    void setEngine() { car->engine = 120; }
    void setWheels() { car->wheels = 16; }
    void setGears() { car->gears = 4; }
    void setTransmission() { car->transmission = "Manual"; }

    Car* getCar() { return car; }
};

class HyundaiGetzBuilder : public Builder {
    Car* car;
public:
    HyundaiGetzBuilder() { car = new Car(); }

    void setName() { car->name = "Hyundai Getz"; }
    void setBody() { car->body = "Хетчбэк"; }
    void setEngine() { car->engine = 66; }
    void setWheels() { car->wheels = 13; }
    void setGears() { car->gears = 4; }
    void setTransmission() { car->transmission = "Auto"; }

    Car* getCar() { return car; }
};

class Shop {
    Builder* builder;
public:
    void setBuilder(Builder* b) { builder = b; }

    Car* construct() {
        builder->setName();
        builder->setBody();
        builder->setEngine();
        builder->setWheels();
        builder->setGears();
        builder->setTransmission();
        return builder->getCar();
    }
};

int main() {
    Shop shop;

    Builder* builders[] = {
        new DaewooLanosBuilder(),
        new FordProbeBuilder(),
        new UAZPatriotBuilder(),
        new HyundaiGetzBuilder()
    };

    cout << "=== Сборка автомобилей ===" << endl;

    for (int i = 0; i < 4; i++) {
        shop.setBuilder(builders[i]);
        Car* car = shop.construct();
        car->show();
        delete car;
        delete builders[i];
    }

    return 0;
}