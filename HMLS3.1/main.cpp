#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Visa {
private:
    string country;
    string validUntil;

public:
    Visa(string country, string validUntil)
        : country(country), validUntil(validUntil) {}

    void show() const {
        cout << "  - Віза в " << country << " (до " << validUntil << ")\n";
    }
};

class Passport {
protected:
    string fullName;
    string number;

public:
    Passport(string fullName, string number)
        : fullName(fullName), number(number) {}

    virtual void print() const {
        cout << "Паспорт Укр: " << fullName << " [№ " << number << "]\n";
    }
};

class ForeignPassport : public Passport {
private:
    string foreignNum;
    vector<Visa> visas;

public:
    ForeignPassport(string fullName, string number, string foreignNum)
        : Passport(fullName, number), foreignNum(foreignNum) {}

    void addVisa(const Visa& visa) {
        visas.push_back(visa);
    }

    void print() const override {
        Passport::print();
        cout << "Закордонний №: " << foreignNum << "\nВізи:\n";
        if (visas.empty()) {
            cout << "  (віз немає)\n";
        } else {
            for (const auto& v : visas) {
                v.show();
            }
        }
    }
};