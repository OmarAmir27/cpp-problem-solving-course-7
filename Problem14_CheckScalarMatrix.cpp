// Problem 14: Check Scalar Matrix


#include <iostream>
#include<cstdlib>
#include<iomanip>

using namespace std;

enum class enCheckScalar { NotScalar = 0, Scalar = 1 };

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

enCheckScalar CheckMatrixIsScalar(short Matrix1[3][3], short Rows, short Columns)
{
    short FirstDiagnoalNumber = Matrix1[1][1];
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            if (i == j && Matrix1[i][j] != FirstDiagnoalNumber)
                return enCheckScalar::NotScalar;
            else if (i != j && Matrix1[i][j] != 0)
                return enCheckScalar::NotScalar;
        }
    }
    return enCheckScalar::Scalar;
}

void PrintResult(enCheckScalar Reuslt)
{
    if (Reuslt == enCheckScalar::Scalar)
        cout << "Yes : Matrix is Scalar \n";
    else
        cout << "No : Matrix is Not Scalar \n";
}

int main()
{
    srand((unsigned)time(NULL));

    short Rows = 3;
    short Columns = 3;
    short Matrix1[3][3] = { {9,0,0},{0,9,0},{0,0,9} };

    //FillMatrixWithRandomNumbers(Matrix1, Rows, Columns);

    cout << "Matrix 1 : \n";
    PrintMatrix(Matrix1, Rows, Columns);

    cout << "**********************************************************\n\n";

    PrintResult(CheckMatrixIsScalar(Matrix1, Rows, Columns));

    cout << "**********************************************************\n\n";
    return 0;
}#include <vector>

void Problem14_CheckScalarMatrix()
{
    // TODO: implement
}
