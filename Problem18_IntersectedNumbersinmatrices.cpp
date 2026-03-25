// Problem 18: Intersected Numbers in matrices


#include <iostream>
#include<cstdlib>
#include<iomanip>

using namespace std;

enum class enCheckNumberExist { NotExist = 0, Exist = 1 };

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

enCheckNumberExist CheckExist(short Number, short Matrix[3][3], short Rows, short Columns)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            if (Matrix[i][j] == Number)
                return enCheckNumberExist::Exist;
        }
    }
    return enCheckNumberExist::NotExist;
}

short GetIntersectedNumber(short Number, short Matrix[3][3], short Rows, short Columns)
{
    if (CheckExist(Number, Matrix, Rows, Columns) == enCheckNumberExist::Exist)
        return Number;
    else
        return -1;
}

void PrintIntersectedNumbers(short Matrix1[3][3], short Matrix2[3][3], short Rows, short Columns)
{
    short Number = 0;

    cout << "Intersected Numbers are : \n\n";
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            Number = GetIntersectedNumber(Matrix1[i][j], Matrix2, Rows, Columns);
            if (Number != -1)
                cout << setw(5) << Number << "\t";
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

    FillMatrixWithRandomNumbers(Matrix1, Rows, Columns);
    FillMatrixWithRandomNumbers(Matrix2, Rows, Columns);

    cout << "Matrix 1 : \n";
    PrintMatrix(Matrix1, Rows, Columns);

    cout << "**********************************************************\n\n";

    cout << "Matrix 2 : \n";
    PrintMatrix(Matrix2, Rows, Columns);

    cout << "**********************************************************\n\n";

    PrintIntersectedNumbers(Matrix1, Matrix2, Rows, Columns);

    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}