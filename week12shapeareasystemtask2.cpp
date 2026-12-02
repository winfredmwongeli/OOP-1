//CT101/G/26569/25
//KIOKO WINFRED MWONGELI


#include <iostream>
using namespace std;


class Shape {
public:
    virtual double calculateArea() = 0;
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double calculateArea() {
        return 3.14 * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double calculateArea() {
        return length * width;
    }
};

int main() {
    Circle circle(5);
    Rectangle rectangle(4, 6);
    Shape* shape;

    shape = &circle;
    cout << "Area of the circle: " << shape->calculateArea() << endl;

    shape = &rectangle;
    cout << "Area of the rectangle: " << shape->calculateArea() << endl;

    return 0;
}