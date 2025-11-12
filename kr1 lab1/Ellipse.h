#ifndef ELLIPSE_H
#define ELLIPSE_H

class Ellipse {
private:
    double x;
    double y;
    double a; 
    double b;

public:
    Ellipse();                           
    Ellipse(double A, double B);              
    Ellipse(double X, double Y, double A, double B);
    Ellipse(const Ellipse& other);            

    void setCenter(double X, double Y);
    void setAxes(double A, double B);

    double getX() const;
    double getY() const;
    double getA() const;
    double getB() const;

    double area() const;
    double perimeter() const;

    void print() const;
};

#endif
