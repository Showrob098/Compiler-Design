#include <iostream>
using namespace std;

int main()
{
    char userString[100];
    char currentState = 'A';

    cout << "Enter a string (a and b only): ";
    cin >> userString;

    for(int index = 0; userString[index] != '\0'; index++)
    {
        char currentSymbol = userString[index];

        switch(currentState)
        {
            case 'A':
                if(currentSymbol == 'a')
                    currentState = 'B';
                else if(currentSymbol == 'b')
                    currentState = 'C';
                else
                    currentState = 'X';
                break;

            case 'B':
                if(currentSymbol == 'a')
                    currentState = 'D';
                else if(currentSymbol == 'b')
                    currentState = 'E';
                else
                    currentState = 'X';
                break;

            case 'C':
                if(currentSymbol == 'a')
                    currentState = 'D';
                else if(currentSymbol == 'b')
                    currentState = 'C';
                else
                    currentState = 'X';
                break;

            case 'D':
                if(currentSymbol == 'a')
                    currentState = 'D';
                else if(currentSymbol == 'b')
                    currentState = 'B';
                else
                    currentState = 'X';
                break;

            case 'E':
                if(currentSymbol == 'b')
                    currentState = 'E';
                else
                    currentState = 'X';
                break;
        }

        if(currentState == 'X')
        {
            break;
        }
    }

    if(currentState == 'A' || currentState == 'B' || currentState == 'C')
        cout << "Accepted (Ending state: " << currentState << ")" << endl;
    else
        cout << "Rejected" << endl;

    return 0;
}
