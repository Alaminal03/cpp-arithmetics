#include<iostream>
#include<conio.h>

using namespace std;

int main ()
{
    int x=5;
    int *p;
    p=&x;

    cout << "value = " << x <<endl ;
    cout << "Adress = " << &x << endl ;
    cout << "adress = " << p <<endl ;
    cout << "valu = " << *p << endl;
}