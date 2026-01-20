#include<iostream>
#include<conio.h>

using namespace std;

int main()
{
    int n;
    float avg;

    cout << "Total Students = " ;
    cin >> n ;

    int marks[n];

    cout << "Marks are = " ;
    for (int i=0;i<n;i++)
    {
        cin >> marks[i] ;
    }
    int max = marks[0];
    int min = marks[0];
    for(int i=1;i<n;i++)
    {
        if(max < marks[i])
        {
        max = marks[i] ;
        }

        if(min > marks[i])
        {
         min = marks[i] ;
        }
    }
    cout << "Maximum Number is = " << max << endl;
    cout << "Minimum number is = " << min << endl;

    for (int i=0;i<n;i++)
    {
        int sum =0;
        sum=sum+marks[i];
        avg = (float)sum/n ;
    }
    cout << "Avarage = " << avg << endl;


    getch();
}