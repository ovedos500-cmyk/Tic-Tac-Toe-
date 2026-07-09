#include <iostream>
#include <windows.h>
using namespace std;

char Matrix[3][3] = {'1', '2', '3',
                     '4', '5', '6',
                     '7', '8', '9'};
char player = 'X';
// Draw function to display the matrix
void Draw()
{
    system("cls");
    cout << " -----------" << endl;
    for (int r = 0; r < 3; r++)
    {
        cout << "|  ";
        for (int c = 0; c < 3; c++)
        {
            cout << Matrix[r][c] << "  ";
        }
        cout << "|";
        cout << endl;
    }
    cout << " -----------" << endl;
}

//*****************************************

// Replacment fumnction to replace the number with X or O
void Replcement()
{
    char pos;
    cout << "Enter yout position Player (" << player << ")" << endl;
    cin >> pos;

    for (int r = 0; r < 3; r++)
    {
        for (int c = 0; c < 3; c++)
        {
            if (pos == Matrix[r][c])
            {
                Matrix[r][c] = player;
            }
           
        }
    }

    if (player == 'X')
        player = 'O';
    else
        player = 'X';
}

//*********************************************

char Checkwinner()
{
    int x = 0;
    int o = 0;
    int counter = 0;

    // check the rows if itis equal to X or O
    for (int r = 0; r < 3; r++)
    {
        for (int c = 0; c < 3; c++)
        {
            if (Matrix[r][c] == 'X')
                x++;
            else if (Matrix[r][c] == 'O')
                o++;
            if (x == 3)
                return 'X';
            if (o == 3)
                return 'O';
        }
        x = 0, o = 0;
    }

    // check the ccolums if itis equal to X or O
    for (int c = 0; c < 3; c++)
    {
        for (int r = 0; r < 3; r++)
        {
            if (Matrix[r][c] == 'X')
                x++;
            else if (Matrix[r][c] == 'O')
                o++;
            if (x == 3)
                return 'X';
            if (o == 3)
                return 'O';
        }
        x = 0, o = 0;
    }

    //************************************************

    // Check if the diagonal equal x or o
    if (Matrix[0][0] == 'X' && Matrix[1][1] == 'X' && Matrix[2][2] == 'X')
        return 'X';
    if (Matrix[0][0] == 'O' && Matrix[1][1] == 'O' && Matrix[2][2] == 'O')
        return 'O';
    //********
    if (Matrix[0][2] == 'X' && Matrix[1][1] == 'X' && Matrix[2][0] == 'X')
        return 'X';
    if (Matrix[0][2] == 'O' && Matrix[1][1] == 'O' && Matrix[2][0] == 'O')
        return 'O';
    //***************************************************

    // check if there any empty place
    for (int r = 0; r < 3; r++)
    {
        for (int c = 0; c < 3; c++)
        {
            if (Matrix[r][c] != 'X' && Matrix[r][c] != 'O')
                counter++;
        }
    }

    // check the draw
    if (counter == 0)
        return '=';

    return '*';
}

//********************************************** Main function **********************************************/

int main()
{
    while (Checkwinner() == '*')
    {
        Draw();
        Replcement();
        Checkwinner();
    }
    Draw();
    if (Checkwinner() == 'X')
        cout << "\nThe winner is player X" << endl;
    if (Checkwinner() == 'O')
        cout << "\nThe winner is player O" << endl;
    if (Checkwinner() == '=')
        cout << "\nNo winner" << endl;

    return 0;
}