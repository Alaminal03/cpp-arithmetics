#include<iostream>
#include<conio.h>

using namespace std;

int main()
{
    int col,row,i,num;

    cout << "Enter number = " ;
    cin >> num;

    for (row=1;row<=num;row++)
    {
        for(col=1;col<=row;col++)
        {
            cout << " " << col ;
        } 
        cout << endl ;
    }

    getch();
}