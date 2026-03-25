// Problem 17: Number Exists In Matrix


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

void PrintResult(enCheckNumberExist Result)
{
    if (Result == enCheckNumberExist::Exist)
        cout << "YES : it is there. \n";
    else
        cout << "NO : It's Not there. \n";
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

    short Number = ReadPositiveNumber("Plz Enter a Number  to look for into martix ? \n");
    PrintResult(CheckExist(Number, Matrix1, Rows, Columns));

    cout << "**********************************************************\n\n";
    return 0;
}