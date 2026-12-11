// lab05/task2_overloaded_area.cpp
#include <cmath>
#include <iomanip>
#include <iostream>
#include <numbers> // C++20 standard for mathematical constants like pi

// 1. Circle Area: 1 parameter
double area(double radius) {
    if (radius < 0.0) return 0.0;
    return std::numbers::pi * radius * radius;
}

// 2. Rectangle Area: 2 parameters
double area(double length, double width) {
    if (length < 0.0 || width < 0.0) return 0.0;
    return length * width;
}

// 3. Triangle Area: 3 parameters (Heron's Formula for 3 sides)
double area(double a, double b, double c) {
    // Check triangle inequality theorem
    if (a <= 0.0 || b <= 0.0 || c <= 0.0 ||
        (a + b <= c) || (a + c <= b) || (b + c <= a)) {
        std::cerr << "Invalid triangle sides!\n";
        return 0.0;
    }
    double s = (a + b + c) / 2.0;
    return std::sqrt(s * (s - a) * (s - b) * (s - c));
}

int main() {
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "--- Overloaded area() Function Demo ---\n";

    double circleRadius = 5.0;
    std::cout << "Circle (radius = " << circleRadius << "): "
              << area(circleRadius) << " sq. units\n";

    double rectLength = 10.0, rectWidth = 4.5;
    std::cout << "Rectangle (len = " << rectLength << ", wid = " << rectWidth << "): "
              << area(rectLength, rectWidth) << " sq. units\n";

    double sideA = 3.0, sideB = 4.0, sideC = 5.0;
    std::cout << "Triangle (sides = 3, 4, 5): "
              << area(sideA, sideB, sideC) << " sq. units\n";

    return 0;
}