#pragma once
#include <iostream>

class Rectangle
{
private:
    double height;
    double width;

public:
    // Геттери (константні)
    double GetHeight() const;
    double GetWidth() const;

    // Сеттери з перевіркою
    bool SetHeight(double h);
    bool SetWidth(double w);

    // Ініціалізація
    bool Init(double h, double w);

    // Ввід/вивід
    void Read();
    void Display() const;

    // Обчислення
    double Area() const;
    double Perimeter() const;
};

// Зовнішня функція
Rectangle makeRectangle(double h, double w);