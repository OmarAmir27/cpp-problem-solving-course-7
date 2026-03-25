// Problem 19: Min / Max Number in matrix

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
            Matrix[i][j] = RandomNumber(1, 100);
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

short MinNumberInMartix(short Matrix[3][3], short Rows, short Columns)
{
    short MinNumber = Matrix[0][0];
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            if (MinNumber > Matrix[i][j])
                MinNumber = Matrix[i][j];
        }
    }
    return MinNumber;
}

short MaxNumberInMartix(short Matrix[3][3], short Rows, short Columns)
{
    short MaxNumber = Matrix[0][0];

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            if (MaxNumber < Matrix[i][j])
                MaxNumber = Matrix[i][j];
        }
    }
    return MaxNumber;
}

int main()
{
    srand((unsigned)time(NULL));

    short Rows = 3;
    short Columns = 3;
    short Matrix[3][3];

    FillMatrixWithRandomNumbers(Matrix, Rows, Columns);

    cout << "Matrix : \n";
    PrintMatrix(Matrix, Rows, Columns);

    cout << "**********************************************************\n\n";

    cout << "Min Number in Martix is : " << MinNumberInMartix(Matrix, Rows, Columns) << "\n";

    cout << "**********************************************************\n\n";

    cout << "Max Number in Martix is : " << MaxNumberInMartix(Matrix, Rows, Columns) << "\n";

    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}