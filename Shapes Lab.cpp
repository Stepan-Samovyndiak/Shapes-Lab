#include <iostream>
#include <string>
#include <cmath>

class Shape {
public:
    virtual ~Shape() {}

    virtual std::string getName() const = 0;
    virtual double getArea() const = 0;
    virtual double getPerimeter() const = 0;
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    std::string getName() const override { return "Circle"; }

    double getArea() const override {
        return M_PI * radius * radius;
    }

    double getPerimeter() const override {
        return 2 * M_PI * radius;
    }
};

class Rectangle : public Shape {
protected:
    double width;
    double height;

public:
    Rectangle(double w, double h) : width(w), height(h) {}

    std::string getName() const override { return "Rectangle"; }

    double getArea() const override {
        return width * height;
    }

    double getPerimeter() const override {
        return 2 * (width + height);
    }
};

class Square : public Rectangle {
public:
    Square(double side) : Rectangle(side, side) {}

    std::string getName() const override { return "Square"; }
};

class RightTriangle : public Shape {
protected:
    double base;
    double height;

public:
    RightTriangle(double b, double h) : base(b), height(h) {}

    std::string getName() const override { return "Right Triangle"; }

    double getArea() const override {
        return 0.5 * base * height;
    }

    double getPerimeter() const override {
        double hypotenuse = std::sqrt((base * base) + (height * height));
        return base + height + hypotenuse;
    }
};

class IsoscelesRightTriangle : public RightTriangle {
public:
    IsoscelesRightTriangle(double equalSide) : RightTriangle(equalSide, equalSide) {}

    std::string getName() const override { return "Isosceles Right Triangle"; }
};

void printAreaToScreen(Shape *s) {
    if (s != nullptr) {
        std::cout << "The area of the " << s->getName() << " is: " << s->getArea() << std::endl;
    }
}

int main() {
    Shape* circle = new Circle(5.0);
    Shape* rectangle = new Rectangle(4.0, 6.0);
    Shape* square = new Square(4.0);
    Shape* triangle = new RightTriangle(3.0, 4.0);
    Shape* isoTriangle = new IsoscelesRightTriangle(5.0);

    std::cout << " Polymorphic Area Output " << std::endl;
    printAreaToScreen(circle);
    printAreaToScreen(rectangle);
    printAreaToScreen(square);
    printAreaToScreen(triangle);
    printAreaToScreen(isoTriangle);

    delete circle;
    delete rectangle;
    delete square;
    delete triangle;
    delete isoTriangle;

    return 0;
}