#include<iostream>
#include<conio.h>

using namespace std;

int main ()
{
    int A[2][3];
    int col,row;

    cout << "Enter the elements: " <<endl ;
    for(row=0;row<2;row++)
    {
        for(col=0;col<3;col++)
        {
            cout << " A ["<<row<<"] ["<<col<<"] = ";
            cin >> A[row][col]; 
        }
    }
    //print

    for(row=0;row<2;row++)
    {
        for(col=0;col<3;col++)
        {
            cout << A[row][col]  << " ";
        }
        cout << endl;
    }
    



    getch();
}