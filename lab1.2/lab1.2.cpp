// lab1.2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "lab1.2.h"
using namespace std;


double Rectangle::GetHeight() const
{
    return height;
}

double Rectangle::GetWidth() const
{
    return width;
}


bool Rectangle::SetHeight(double h)
{
    if (h > 0)
    {
        height = h;
        return true;
    }
    return false;
}

bool Rectangle::SetWidth(double w)
{
    if (w > 0)
    {
        width = w;
        return true;
    }
    return false;
}


bool Rectangle::Init(double h, double w)
{
    if (SetHeight(h) && SetWidth(w))
        return true;

    return false;
}


void Rectangle::Read()
{
    double h, w;

    do
    {
        cout << "Enter height: ";
        cin >> h;
    } while (!SetHeight(h));

    do
    {
        cout << "Enter width: ";
        cin >> w;
    } while (!SetWidth(w));
}


void Rectangle::Display() const
{
    cout << "Height: " << height << endl;
    cout << "Width: " << width << endl;
    cout << "Area: " << Area() << endl;
    cout << "Perimeter: " << Perimeter() << endl;
}


double Rectangle::Area() const
{
    return height * width;
}

double Rectangle::Perimeter() const
{
    return 2 * (height + width);
}


Rectangle makeRectangle(double h, double w)
{
    Rectangle r;

    if (!r.Init(h, w))
    {
        cout << "Error: incorrect parameters!" << endl;
        exit(1);
    }

    return r;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
