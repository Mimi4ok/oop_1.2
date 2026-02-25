#include "lab1.2.h"
using namespace std;

int main()
{
    Rectangle r1 = makeRectangle(5, 10);

    r1.Display();

    cout << "\nEnter new rectangle:\n";
    Rectangle r2;
    r2.Read();
    r2.Display();

    return 0;
}