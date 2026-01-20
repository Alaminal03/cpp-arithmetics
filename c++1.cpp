#include<iostream>
#include<conio.h>
#include<iomanip>

using namespace std;

int main()
{
    int num1,num2;

    cout << "Enter Two Number = " ;
    cin >> num1 >> num2 ;

    cout << showpoint;
    cout << fixed;
    cout << setprecision(2);

    float sum = num1 + num2;
    cout << setw(20) << "Sumation = " << sum << endl ;
    //cout << noshowpoint;

    float sub = num1 - num2;
    cout << setw(20) << "Subtraction = " << sub << endl;

    double div = (float)num1 / num2 ;
    cout << setw(20) << "Division = " << div << endl;

    float multi = num1 * num2 ;
    cout << setw(20) << " Multiplication = " << multi << endl;

    cout << "\n" ;
    cout << "Code run successfully" ;

    getch();
}