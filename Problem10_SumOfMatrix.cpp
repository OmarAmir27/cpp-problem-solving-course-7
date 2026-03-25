// Problem 10: Sum Of Matrix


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

int SumOfAllNumbersInMatrix(short Matrix[3][3], short Rows, short Columns)
{
    int Sum = 0;
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            Sum += Matrix[i][j];
        }
    }

    return Sum;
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
    cout << "Sum Of Matrix Numbers : " << SumOfAllNumbersInMatrix(Matrix1, Rows, Columns) << "\n";

    cout << "**********************************************************\n\n";

    return 0;
}