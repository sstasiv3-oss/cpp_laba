#include <iostream>
#include <cmath>

class Point {
private:
    double x, y;
public:
    Point(double xVal = 0.0, double yVal = 0.0) : x(xVal), y(yVal) {}

    double getX() const { return x; }
    double getY() const { return y; }

    void setX(double xVal) { x = xVal; }
    void setY(double yVal) { y = yVal; }

    void print() const {
        std::cout << "(" << x << ", " << y << ")";
    }
};

class Circle {
private:
    double radius;
    Point center;
public:
    Circle(double r, double xCenter, double yCenter)
        : radius(r), center(xCenter, yCenter) {}

    double getRadius() const { return radius; }
    void setRadius(double r) { radius = r; }

    Point getCenter() const { return center; }
    void setCenter(double x, double y) {
        center.setX(x);
        center.setY(y);
    }

    double area() const { return M_PI * radius * radius; }
    double perimeter() const { return 2 * M_PI * radius; }

    bool intersects(const Circle& other) const {
        double x1 = center.getX();
        double y1 = center.getY();
        double x2 = other.getCenter().getX();
        double y2 = other.getCenter().getY();

        double distance = sqrt((x1 - x2)*(x1 - x2) + (y1 - y2)*(y1 - y2));
        return distance <= (radius + other.getRadius());
    }

    void print() const {
        std::cout << "Circle: center=";
        center.print();
        std::cout << ", radius=" << radius 
                  << ", area=" << area() 
                  << ", perimeter=" << perimeter() << std::endl;
    }
};

class Rectangle {
private:
    double shirina;
    double visota;
    Point topLeft;

public:
    Rectangle(double s, double v, double Rx, double Ry)
        : shirina(s), visota(v), topLeft(Rx, Ry) {}

    double getWidth() const { return shirina; }
    double getHeight() const { return visota; }
    Point getTopLeft() const { return topLeft; }

    double area() const { return shirina * visota; }
    double perimetr() const { return 2 * (shirina + visota); }

    void print() const {
        std::cout << "Rectangle: topLeft=";
        topLeft.print();
        std::cout << ", width=" << shirina 
                  << ", height=" << visota 
                  << ", area=" << area() 
                  << ", perimeter=" << perimetr() << std::endl;
    }
};

int main() {
    std::cout << "===== Circles =====" << std::endl;

    Circle c1(5.0, 0.0, 0.0);
    Circle c2(3.0, 4.0, 0.0);

    std::cout << "Circle 1:" << std::endl;
    c1.print();
    std::cout << "Circle 2:" << std::endl;
    c2.print();

    if (c1.intersects(c2))
        std::cout << "Result: Circle 1 and Circle 2 intersect." << std::endl;
    else
        std::cout << "Result: Circle 1 and Circle 2 do NOT intersect." << std::endl;

    
    c1.setRadius(3.0);
    c1.setCenter(10.0, 0.0);
    std::cout << "\nAfter modifying Circle 1:" << std::endl;
    c1.print();

    
    c2.setRadius(5.0);
    c2.setCenter(0.0, 0.0);
    std::cout << "\nAfter modifying Circle 2:" << std::endl;
    c2.print();

    if (c1.intersects(c2))
        std::cout << "Result: Circle 1 and Circle 2 intersect." << std::endl;
    else
        std::cout << "Result: Circle 1 and Circle 2 do NOT intersect." << std::endl;


    std::cout << "\n===== Rectangle =====" << std::endl;
    Rectangle r1(4.0, 6.0, 1.0, 2.0);
    r1.print();

    return 0;
}