#include <iostream>

using namespace std;

class Figure {
public:
    virtual ~Figure() = default;
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
    virtual void draw() const = 0;
};

class Point : public Figure {
public:
    double area() const override { return 0; }
    double perimeter() const override { return 0; }
    void draw() const override { cout << "Точка\n"; }
};

class Line : public Figure {
public:
    double area() const override { return 0; }
    double perimeter() const override { return 0; }
    void draw() const override { cout << "Пряма\n"; }
};

class Ellipse : public Figure {
public:
    double area() const override { return 12.5; }
    double perimeter() const override { return 15.0; }
    void draw() const override { cout << "Еліпс\n"; }
};

class Circle : public Ellipse {
public:
    void draw() const override { cout << "Коло\n"; }
};

class Polygon : public Figure {};
class Triangle : public Polygon {};


class OrdinaryAcuteTriangle : public Triangle {
public:
    double area() const override { return 10; }
    double perimeter() const override { return 12; }
    void draw() const override { cout << "Звичайний гострокутний трикутник\n"; }
};
class IsoscelesAcuteTriangle : public OrdinaryAcuteTriangle {};
class EquilateralAcuteTriangle : public IsoscelesAcuteTriangle {};


class OrdinaryObtuseTriangle : public Triangle {
public:
    double area() const override { return 8; }
    double perimeter() const override { return 11; }
    void draw() const override { cout << "Звичайний тупокутний трикутник\n"; }
};
class IsoscelesObtuseTriangle : public OrdinaryObtuseTriangle {};


class OrdinaryRightTriangle : public Triangle {
public:
    double area() const override { return 6; }
    double perimeter() const override { return 10; }
    void draw() const override { cout << "Звичайний прямокутний трикутник\n"; }
};
class IsoscelesRightTriangle : public OrdinaryRightTriangle {};


class Quadrilateral : public Polygon {};

class Parallelogram : public Quadrilateral {
public:
    double area() const override { return 20; }
    double perimeter() const override { return 18; }
    void draw() const override { cout << "Паралелограм\n"; }
};

class Rectangle : public Parallelogram {
public:
    void draw() const override { cout << "Прямокутник\n"; }
};

class Square : public Rectangle {
public:
    void draw() const override { cout << "Квадрат\n"; }
};

class Rhombus : public Parallelogram {
public:
    void draw() const override { cout << "Ромб\n"; }
};

class Trapezoid : public Quadrilateral {
public:
    double area() const override { return 14; }
    double perimeter() const override { return 16; }
    void draw() const override { cout << "Трапеція\n"; }
};

class Deltoid : public Quadrilateral {
public:
    double area() const override { return 11; }
    double perimeter() const override { return 13; }
    void draw() const override { cout << "Дельтоїд\n"; }
};