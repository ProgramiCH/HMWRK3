#include <iostream>
#include <string>

using namespace std;

class Transport {
protected:
    string title;
    double speed;
    double pricePerKm;

public:
    Transport(string title, double speed, double pricePerKm)
        : title(title), speed(speed), pricePerKm(pricePerKm) {}

    virtual ~Transport() = default;

    virtual double getTime(double dist = 670.0) const {
        return dist / speed;
    }

    virtual double getCost(double dist = 670.0) const {
        return dist * pricePerKm;
    }

    void printInfo() const {
        cout << title << ": " << getTime() << " год, " << getCost() << " грн\n";
    }
};

class Car : public Transport { public: Car() : Transport("Автомобіль", 90, 4.5) {} };
class Taxi : public Transport { public: Taxi() : Transport("Таксі", 100, 11) {} };
class Tram : public Transport { public: Tram() : Transport("Трамвай", 25, 0.5) {} };
class Trolleybus : public Transport { public: Trolleybus() : Transport("Тролейбус", 30, 0.6) {} };
class Minibus : public Transport { public: Minibus() : Transport("Маршрутка", 70, 2) {} };
class EScooter : public Transport { public: EScooter() : Transport("Електросамокат", 20, 3) {} };
class Train : public Transport { public: Train() : Transport("Поїзд", 80, 0.8) {} };
class Airplane : public Transport { public: Airplane() : Transport("Літак", 650, 6) {} };
class Bicycle : public Transport { public: Bicycle() : Transport("Велосипед", 18, 0) {} };