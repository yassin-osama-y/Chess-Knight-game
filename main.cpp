#include <iostream>
using namespace std;

int main()
{
    char x[8][8];

    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 8; j++)
        {
            x[i][j] = '_';
        }
    }

    int kRow, kCol;
    cout << "Enter knight position (row column): ";
    cin >> kRow >> kCol;

    x[kRow][kCol] = '&';

    int tRow, tCol;
    cout << "Enter target position (row column): ";
    cin >> tRow >> tCol;

    x[tRow][tCol] = '!';

    int moves = 0;

    for (;;)
    {
        for (int i = 0; i < 8; i++)
        {
            for (int j = 0; j < 8; j++)
            {
                cout << x[i][j] << " ";
            }
            cout << endl;
        }

        int choice;
        cout << "Choose move (1-8): ";
        cin >> choice;

        x[kRow][kCol] = '_';

        if (choice == 1) 
        { 
            kRow += 2; kCol += 1; 
        }
        if (choice == 2)
        { 
            kRow += 2; kCol -= 1;
        }
        if (choice == 3) 
        {
            kRow -= 2; kCol += 1;
        }
        if (choice == 4) 
        {
            kRow -= 2; kCol -= 1;
        }
        if (choice == 5)
        { 
            kRow += 1; kCol += 2;
        }
        if (choice == 6) 
        { 
            kRow += 1; kCol -= 2;
        }
        if (choice == 7)
        { 
            kRow -= 1; kCol += 2;
        }
        if (choice == 8) 
        { 
            kRow -= 1; kCol -= 2; 
        }

        moves++;

        if (kRow == tRow && kCol == tCol)
        {
            cout << "Game Over ";
            cout << "Moves = " << moves;
            break;
        }

        x[kRow][kCol] = '&';
    }

    return 0;
}
