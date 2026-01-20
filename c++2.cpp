#include<iostream>
#include<conio.h>

using namespace std;

int main()
{
    int base,height;

    cout << "Enter base = " ;
    cin >> base ;

    cout << "Enter Height = ";
    cin >> height ;

    double area = 0.5 * (float)base * height ;

    cout << "Area = " << area ;



    getch();
}