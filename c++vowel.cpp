#include<iostream>
#include<conio.h>

using namespace std;

int main()
{
    char ch;

    cout << "Enter letter = ";
    cin >> ch;

    switch(ch)
    {
        case 'a' :
        cout << "vowel" ;
        break;

        case 'e':
            cout << "vowel";
            break;

        case 'i':
            cout << "vowel";
            break;

        case 'o':
            cout << "vowel";
            break;

        case 'u':
            cout << "vowel";
            break;

        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
        cout << "vowel" ;
        break;

        default :
        cout << "consonant" ;
    }


    getch();
}