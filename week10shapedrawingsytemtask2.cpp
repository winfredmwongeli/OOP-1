//CT101/G/26569/25
//KIOKO WINFRED MWONGELI

#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void draw()
    {
        cout << "Drawing a shape" << endl;
    }
};

class Circle : public Shape
{
public:
    void draw() override
    {
        cout << "Drawing Circle" << endl;
    }
};

class Rectangle : public Shape
{
public:
    void draw() override
    {
        cout << "Drawing Rectangle" << endl;
    }
};

class Triangle : public Shape
{
public:
    void draw() override
    {
        cout << "Drawing Triangle" << endl;
    }
};

int main()
{
    Shape* shapePointer;

    Circle circle;
    shapePointer = &circle;
    shapePointer->draw();

    Rectangle rectangle;
    shapePointer = &rectangle;
    shapePointer->draw();

    Triangle triangle;
    shapePointer = &triangle;
    shapePointer->draw();

    return 0;
}