#include <iostream>
#include <cmath>
using namespace std;

class Shape
{
protected:
    int x, y;          
    string color;
    double borderThickness;

public:
    Shape(int px, int py, string c, double bt = 1)
    {
        x = px;
        y = py;
        color = c;
        borderThickness = bt;
    }

    virtual void draw()
    {
        cout << "Drawing Shape at (" << x << "," << y << ") Color: " << color << endl;
    }

    virtual double calculateArea()
    {
        return 0;
    }

    virtual double calculatePerimeter()
    {
        return 0;
    }
};

class Circle : public Shape
{
private:
    double radius;

public:
    Circle(int px, int py, string c, double r) : Shape(px, py, c)
    {
        radius = r;
    }

    void draw()
    {
        cout << "Drawing Circle with radius " << radius << endl;
    }

    double calculateArea()
    {
        return 3.1416 * radius * radius;
    }

    double calculatePerimeter()
    {
        return 2 * 3.1416 * radius;
    }
};

class Rectangle : public Shape
{
private:
    double width, height;

public:
    Rectangle(int px, int py, string c, double w, double h)
        : Shape(px, py, c)
    {
        width = w;
        height = h;
    }

    void draw()
    {
        cout << "Drawing Rectangle Width : " << width << " Height : " << height << endl;
    }

    double calculateArea()
    {
        return width * height;
    }

    double calculatePerimeter()
    {
        return 2 * (width + height);
    }
};

class Triangle : public Shape
{
private:
    double a, b, c;

public:
    Triangle(int px, int py, string col, double s1, double s2, double s3)
        : Shape(px, py, col)
    {
        a = s1;
        b = s2;
        c = s3;
    }

    void draw()
    {
        cout << "Drawing Triangle with sides " << a << ", " << b << ", " << c << endl;
    }

    double calculatePerimeter()
    {
        return a + b + c;
    }

    double calculateArea()
    {
        double s = calculatePerimeter() / 2;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }
};

class Polygon : public Shape
{
private:
    int sides;
    double sideLength;

public:
    Polygon(int px, int py, string c, int s, double len)
        : Shape(px, py, c)
    {
        sides = s;
        sideLength = len;
    }

    void draw()
    {
        cout << "Drawing Polygon with " << sides << " sides." << endl;
    }

    double calculatePerimeter()
    {
        return sides * sideLength;
    }

    double calculateArea()
    {
        return (sides * sideLength * sideLength) /
               (4 * tan(3.1416 / sides));
    }
};

int main()
{
    Circle c1(0, 0, "Red", 5);
    Rectangle r1(2, 3, "Blue", 4, 6);
    Triangle t1(1, 1, "Green", 3, 4, 5);
    Polygon p1(3, 3, "Yellow", 6, 4);

    cout << "Circle Area : " << c1.calculateArea() << endl;
    cout << "Circle Perimeter : " << c1.calculatePerimeter() << endl;

    cout << "\nRectangle Area : " << r1.calculateArea() << endl;
    cout << "Rectangle Perimeter : " << r1.calculatePerimeter() << endl;

    cout << "\nTriangle Area : " << t1.calculateArea() << endl;
    cout << "Triangle Perimeter : " << t1.calculatePerimeter() << endl;

    cout << "\nPolygon Area : " << p1.calculateArea() << endl;
    cout << "Polygon Perimeter : " << p1.calculatePerimeter() << endl;

    return 0;
}