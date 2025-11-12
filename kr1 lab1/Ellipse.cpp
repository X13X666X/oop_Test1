#include "Ellipse.h"
#include <iostream>
#include <cmath>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

using namespace std;

//Constructors
Ellipse::Ellipse() : x(0), y(0), a(1), b(1) {}

Ellipse::Ellipse(double A, double B) {
    setAxes(A, B);
    x = y = 0;
}

Ellipse::Ellipse(double X, double Y, double A, double B) {
    setCenter(X, Y);
    setAxes(A, B);
}

Ellipse::Ellipse(const Ellipse& other) {
    x = other.x;
    y = other.y;
    a = other.a;
    b = other.b;
}

//Methods
void Ellipse::setCenter(double X, double Y) {
    x = X;
    y = Y;
}

void Ellipse::setAxes(double A, double B) {
    if (A > 0 && B > 0) {
        a = A;
        b = B;
    }
    else {
        cout << "Error: Axes must be positive! Values set to 1.\n";
        a = b = 1;
    }
}

double Ellipse::getX() const { return x; }
double Ellipse::getY() const { return y; }
double Ellipse::getA() const { return a; }
double Ellipse::getB() const { return b; }

double Ellipse::area() const {
    return M_PI * a * b;
}

//perimeter
double Ellipse::perimeter() const {
    return M_PI * (3 * (a + b) - sqrt((3 * a + b) * (a + 3 * b)));
}

void Ellipse::print() const {
    cout << "Ellipse center: (" << x << ", " << y << ")\n";
    cout << "Major axis: " << a << ", Minor axis: " << b << endl;
    cout << "Area: " << area() << ", Perimeter: " << perimeter() << endl;
}
