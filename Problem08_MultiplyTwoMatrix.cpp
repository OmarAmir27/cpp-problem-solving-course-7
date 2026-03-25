// Problem 8: Multiply Two Matrix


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

void MultiplayMatrix(short Matrix1[3][3], short Matrix2[3][3], short Result[3][3], short Rows, short Columns)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            Result[i][j] = Matrix1[i][j] * Matrix2[i][j];
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));

    short Rows = 3;
    short Columns = 3;
    short Matrix1[3][3];
    short Matrix2[3][3];

    short Result[3][3];



    FillMatrixWithRandomNumbers(Matrix1, Rows, Columns);

    FillMatrixWithRandomNumbers(Matrix2, Rows, Columns);

    cout << "Matrix 1 : \n";
    PrintMatrix(Matrix1, Rows, Columns);

    cout << "**********************************************************\n\n";

    cout << "Matrix 2 : \n";
    PrintMatrix(Matrix2, Rows, Columns);

    MultiplayMatrix(Matrix1, Matrix2, Result, Rows, Columns);

    cout << "**********************************************************\n\n";
    cout << "Result : \n";
    PrintMatrix(Result, Rows, Columns);



    return 0;
}