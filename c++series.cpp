#include<iostream>
#include<conio.h>

using namespace std;

int main()
{
    int sum=0,num,i;

    cout << "Enter last number = ";
    cin >> num;

    for(i=1;i<=num;i++)
    {
        sum= sum+i;
    }
    cout << "Total Sum = " << sum ;



    getch();
}