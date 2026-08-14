#include <iostream>
#include <string>

class Student {
protected:
    std::string name;
    int age;
    double averageGrade;

public:
    Student(std::string name = "Unknown", int age = 18, double averageGrade = 0.0)
        : name(name), age(age), averageGrade(averageGrade) {}


    std::string getName() const { return name; }
    void setName(const std::string& n) { name = n; }

    int getAge() const { return age; }
    void setAge(int a) { age = a; }

    double getAverageGrade() const { return averageGrade; }
    void setAverageGrade(double g) { averageGrade = g; }

    void print() const {
        std::cout << "Студент: " << name << ", Вік: " << age
                  << ", Середній бал: " << averageGrade << std::endl;
    }
};

class Aspirant : public Student {
private:
    std::string thesisTopic;

public:

    Aspirant(std::string name, int age, double averageGrade, std::string thesisTopic)
        : Student(name, age, averageGrade), thesisTopic(thesisTopic) {}

    Aspirant() : Student(), thesisTopic("Undefined") {}


    std::string getThesisTopic() const { return thesisTopic; }
    void setThesisTopic(const std::string& topic) { thesisTopic = topic; }

    void print() const {
        Student::print();
        std::cout << "Тема кандидатської роботи: " << thesisTopic << std::endl;
    }
};