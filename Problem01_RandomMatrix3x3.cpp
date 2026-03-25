// Problem 1: Random Matrix 3*3
// Generate and print a 3x3 matrix with random values

#include <iostream>
#include<cstdlib>
#include<iomanip>

using namespace std;

short RandomNumber(short From, short To)
{
    return rand() % (To - From + 1) + From;
}

void FillMatrixWithRandomNumber(short Arr[3][3], short Rows, short Columns)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            Arr[i][j] = RandomNumber(1, 100);
        }
    }
}

void PrintMatrix(short Arr[3][3], short Rows, short Columns)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            //cout << setw(10) << Arr[i][j] << "\t";
            printf("%0*d \t", 2, Arr[i][j]);
        }
        cout << "\n";
    }
}

int main()
{
    srand((unsigned)time(NULL));

    short Rows = 3;
    short Columns = 3;
    short Array[3][3];

    FillMatrixWithRandomNumber(Array, Rows, Columns);

    cout << "The Following is 3 x 3 Matrix with Random Number : \n";
    PrintMatrix(Array, Rows, Columns);


    return 0;
}