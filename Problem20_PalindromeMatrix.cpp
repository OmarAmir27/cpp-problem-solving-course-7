// Problem 20: Palindrome Matrix

#include <iostream>
#include<cstdlib>
#include<iomanip>

using namespace std;

enum class enPalindromeOrNot { NotPalindrome = 0, Palindrome = 1 };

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

enPalindromeOrNot CheckPalindromeMatrix(short Matrix[3][3], short Rows, short Columns)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = Columns / 2 - 1; j >= 0; j--)
        {
            if (Matrix[i][j] != Matrix[i][Columns - 1 - j])
                return enPalindromeOrNot::NotPalindrome;
        }
    }
    return enPalindromeOrNot::Palindrome;
}

void PrintResult(enPalindromeOrNot Result)
{
    if (Result == enPalindromeOrNot::Palindrome)
        cout << "Matrix is Plaindrome \n";
    else
        cout << "Matrix is Not Palindrome \n";
}

int main()
{
    srand((unsigned)time(NULL));

    short Rows = 3;
    short Columns = 3;
    short Matrix[3][3] = { {1,2,1},{5,5,5},{7,5,7} };

    //FillMatrixWithRandomNumbers(Matrix, Rows, Columns);

    cout << "Matrix : \n";
    PrintMatrix(Matrix, Rows, Columns);

    cout << "**********************************************************\n\n";
    PrintResult(CheckPalindromeMatrix(Matrix, Rows, Columns));

    cout << "**********************************************************\n\n";


    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}