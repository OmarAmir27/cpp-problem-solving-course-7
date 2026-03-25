// Problem 11: Check Matrices Equality


#include <iostream>
#include<cstdlib>
#include<iomanip>

using namespace std;

enum class enCheckEquality { NotEquality = 0, Equality = 1 };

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

enCheckEquality Check2MatrixEquality(short Matrix1[3][3], short Matrix2[3][3], short Rows, short Columns)
{
    return (SumOfAllNumbersInMatrix(Matrix1, Rows, Columns) == SumOfAllNumbersInMatrix(Matrix2, Rows, Columns)) ? enCheckEquality::Equality : enCheckEquality::NotEquality;
}

void PrintResult(enCheckEquality Reuslt)
{
    if (Reuslt == enCheckEquality::Equality)
        cout << "Yes : Matrices are Equal \n";
    else
        cout << "No : Matrices are Not Equal \n";
}

int main()
{
    srand((unsigned)time(NULL));

    short Rows = 3;
    short Columns = 3;
    short Matrix1[3][3];
    short Matrix2[3][3];

    FillMatrixWithRandomNumbers(Matrix1, Rows, Columns);
    FillMatrixWithRandomNumbers(Matrix2, Rows, Columns);

    cout << "Matrix 1 : \n";
    PrintMatrix(Matrix1, Rows, Columns);

    cout << "**********************************************************\n\n";
    cout << "Matrix 2 : \n";
    PrintMatrix(Matrix2, Rows, Columns);

    cout << "**********************************************************\n\n";
    PrintResult(Check2MatrixEquality(Matrix1, Matrix2, Rows, Columns));
    return 0;
}