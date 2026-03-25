// Problem 9: Print Middle Row and Col of Matrix


#include <iostream>
#include<cstdlib>
#include<iomanip>

using namespace std;

short RandomNumber(short From, short To)
{
    return rand() % (To - From + 1) + From;
}

void FillMatrixWithRandomNumbers(short Matrix[3][3], short Rows, short Columns)
{
    short Counter = 1;
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            Matrix[i][j] = RandomNumber(1, 10);
        }
    }
}

void PrintMatrix(short Matrix[3][3], short Rows, short Columns)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            printf("%0*d\t", 2, Matrix[i][j]);
        }
        cout << "\n";
    }
    cout << "\n\n";
}

void PrintMiddleRow(short Matrix[3][3], short Rows, short Columns)
{
    short MiddleRow = Rows / 2;
    for (short i = 0; i < Columns; i++)
    {
        printf("%0*d\t", 2, Matrix[MiddleRow][i]);
    }
    cout << "\n\n";
}

void PrintMiddleColumn(short Matrix[3][3], short Rows, short Columns)
{
    short MiddleColumn = Columns / 2;
    for (short i = 0; i < Rows; i++)
    {
        printf("%0*d\t", 2, Matrix[i][MiddleColumn]);
    }
    cout << "\n\n";
}

int main()
{
    srand((unsigned)time(NULL));

    short Rows = 3;
    short Columns = 3;
    short Matrix1[3][3];


    FillMatrixWithRandomNumbers(Matrix1, Rows, Columns);

    cout << "Matrix 1 : \n";
    PrintMatrix(Matrix1, Rows, Columns);

    cout << "**********************************************************\n\n";
    cout << "Middle Row in Martix : ";
    PrintMiddleRow(Matrix1, Rows, Columns);

    cout << "**********************************************************\n\n";
    cout << "Middle Column in Martix : ";
    PrintMiddleColumn(Matrix1, Rows, Columns);




    return 0;
}