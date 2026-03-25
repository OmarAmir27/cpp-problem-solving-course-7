// Problem 21: Fibonacci Series

#include <iostream>
#include<cstdlib>
#include<iomanip>

using namespace std;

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

void PrintFibonacciSeries(short Number)
{
    short Previous1 = 1, Previous2 = 0;
    short Result = 0;

    cout << Previous1 << "\t";
    for (short Counter = 2; Counter <= Number; Counter++)
    {
        Result = Previous1 + Previous2;
        cout << Result << "\t";

        Previous2 = Previous1;
        Previous1 = Result;
    }
}

void PrintFibonacciSeriesAnotherWay(short Number)
{
    short Previous1 = 0, Previous2 = 1;
    short Result = 0;

    for (short Counter = 1; Counter <= Number; Counter++)
    {
        Result = Previous1 + Previous2;
        cout << Result << "\t";

        Previous2 = Previous1;
        Previous1 = Result;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    cout << "**********************************************************\n\n";

    PrintFibonacciSeries(10);

    cout << "\n\n**********************************************************\n\n";

    PrintFibonacciSeriesAnotherWay(10);

    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}