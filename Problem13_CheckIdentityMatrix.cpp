// Problem 13: Check Identity Matrix


#include <iostream>
#include<cstdlib>
#include<iomanip>

using namespace std;

enum class enCheckIdentity { NotIdentity = 0, Identity = 1 };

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

enCheckIdentity Check2MatrixAreIdentity(short Matrix1[3][3], short Rows, short Columns)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            if ((i == j && Matrix1[i][j] != 1))
                return enCheckIdentity::NotIdentity;

            else if ((i != j) && Matrix1[i][j] != 0)
                return enCheckIdentity::NotIdentity;
        }
    }
    return enCheckIdentity::Identity;
}

void PrintResult(enCheckIdentity Reuslt)
{
    if (Reuslt == enCheckIdentity::Identity)
        cout << "Yes : Matrices are Identity \n";
    else
        cout << "No : Matrices are Not Identity \n";
}

int main()
{
    srand((unsigned)time(NULL));

    short Rows = 3;
    short Columns = 3;
    short Matrix1[3][3] = {
                            {1,0,0},
                            {0,1,0},
                            {0,0,1}
    };


    cout << "Matrix 1 : \n";
    PrintMatrix(Matrix1, Rows, Columns);

    cout << "**********************************************************\n\n";

    PrintResult(Check2MatrixAreIdentity(Matrix1, Rows, Columns));

    cout << "**********************************************************\n\n";
    return 0;
}