#include <iostream>
#include <cmath>

using namespace std;

int main()
{

    double radius;
    cout << "Enter radius: ";
    cin >> radius;

    double pi = 3.142;
    double area = pi * pow(radius, 2);
    cout << "Area of circle is: " << area;

    return 0;
}