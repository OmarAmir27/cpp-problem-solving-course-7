// Problem 16: Check Sparse Matrix

#include <iostream>
#include<cstdlib>
#include<iomanip>

using namespace std;

enum class enCheckSparce { NotSparce = 0, Sparce = 1 };

short ReadPositiveNumber(const string& Message)
{
    short Number = 0;
    do
    {
        cout << Message;
        cin >> Number;
        while (cin.fail())
        {
            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            cout << "Invalid Number, Plz Enter a Valid Number ? \n";
            cin >> Number;
        }

    } while (Number <= 0);
    return Number;
}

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

short CountZerosNumber(short Matrix1[3][3], short Rows, short Columns)
{
    short ZerosCount = 0;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            if (Matrix1[i][j] == 0)
                ZerosCount++;
        }
    }
    return ZerosCount;
}

short CountNonZerosNumber(short Matrix1[3][3], short Rows, short Columns)
{
    short NonZerosCount = 0;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            if (Matrix1[i][j] != 0)
                NonZerosCount++;
        }
    }
    return NonZerosCount;
}

short CountNumberFrequancy(short Number, short Matrix1[3][3], short Rows, short Columns)
{
    short Freq = 0;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            if (Matrix1[i][j] == Number)
                Freq++;
        }
    }
    return Freq;
}

enCheckSparce CheckSparceAnotherWay(short Matrix1[3][3], short Rows, short Columns)
{
    return (CountZerosNumber(Matrix1, Rows, Columns) >= CountNonZerosNumber(Matrix1, Rows, Columns)) ? enCheckSparce::Sparce : enCheckSparce::NotSparce;
}

enCheckSparce CheckSparce(short Matrix1[3][3], short Rows, short Columns)
{
    short MatrixSize = Rows * Columns;
    return (CountNumberFrequancy(0, Matrix1, Rows, Columns) >= (MatrixSize / 2)) ? enCheckSparce::Sparce : enCheckSparce::NotSparce;
}

void PrintResult(enCheckSparce CheckSparce)
{
    if (CheckSparce == enCheckSparce::Sparce)
        cout << "YES : It's Sparce :-) \n";
    else
        cout << "NO : It's Not Sparce :-( \n";
}

int main()
{
    srand((unsigned)time(NULL));

    short Rows = 3;
    short Columns = 3;
    short Matrix1[3][3] = { {9,1,0},{0,9,1},{0,1,9} };

    //FillMatrixWithRandomNumbers(Matrix1, Rows, Columns);

    cout << "Matrix 1 : \n";
    PrintMatrix(Matrix1, Rows, Columns);

    cout << "**********************************************************\n\n";

    PrintResult(CheckSparce(Matrix1, Rows, Columns));

    cout << "**********************************************************\n\n";
    return 0;
}