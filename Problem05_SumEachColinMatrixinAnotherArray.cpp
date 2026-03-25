// Problem 5: Sum Each Col in Matrix in Another Array
// Store the sum of each column into an array and print it


#include <iostream>
#include<cstdlib>
#include<iomanip>

using namespace std;

short RandomNumber(short From, short To)
{
    return rand() % (To - From + 1) + From;
}

void FillMatrixWithRandomNumber(short Arr[3][3], short Rows, short Columns)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            Arr[i][j] = RandomNumber(1, 100);
        }
    }
}

short GetSumOfColumnInMartix(short Arr[3][3], short Rows, short ColumnNumber)
{
    short Sum = 0;

    for (short j = 0; j < Rows; j++)
        Sum += Arr[j][ColumnNumber];

    return Sum;
}

void PrintMatrix(short Arr[3][3], short Rows, short Columns)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            //cout << setw(10) << Arr[i][j] << "\t";
            printf("%0*d \t", 2, Arr[i][j]);
        }
        cout << "\n";
    }
}

void PushSumOfColumnsInArray(short SourceArray[3][3], short DestinationArray[3], short Rows, short Columns)
{
    for (short i = 0; i < Columns; i++)
    {
        DestinationArray[i] = GetSumOfColumnInMartix(SourceArray, Rows, i);
    }
}

void PrintEachColumnSumFromAnotherArray(short Arr[3], short Length)
{
    for (short i = 0; i < Length; i++)
    {
        cout << "Sum Of Numbers in Columns " << i + 1 << " : " << Arr[i] << "\n";
    }
}


int main()
{
    srand((unsigned)time(NULL));

    short Rows = 3;
    short Columns = 3;
    short SourceArray[3][3];



    FillMatrixWithRandomNumber(SourceArray, Rows, Columns);

    cout << "The Following is 3 x 3 Matrix with Random Number : \n";
    PrintMatrix(SourceArray, Rows, Columns);


    cout << "**********************************************************\n";


    short DestinationArray[3];
    PushSumOfColumnsInArray(SourceArray, DestinationArray, Rows, Columns);
    PrintEachColumnSumFromAnotherArray(DestinationArray, 3);

    return 0;
}