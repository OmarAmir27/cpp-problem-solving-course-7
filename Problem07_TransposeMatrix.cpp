// Problem 7: Transpose Matrix

#include <iostream>
#include<cstdlib>
#include<iomanip>

using namespace std;

void FillOrderedMatrix(short Arr[3][3], short Rows, short Columns)
{
    short Counter = 1;
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            Arr[i][j] = Counter;
            Counter++;
        }
    }
}

void PrintMatrix(short Arr[3][3], short Rows, short Columns)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            cout << setw(10) << Arr[i][j] << "\t";
        }
        cout << "\n";
    }
}

void TransposedMatrix(short Arr[3][3], short TM[3][3], short Rows, short Columns)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Columns; j++)
        {
            TM[j][i] = Arr[i][j];
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));

    short Rows = 3;
    short Columns = 3;
    short SourceArray[3][3];
    short TrasposedMat[3][3];


    FillOrderedMatrix(SourceArray, Rows, Columns);

    cout << "The Following is 3 x 3 Matrix Ordered Matrix : \n";
    PrintMatrix(SourceArray, Rows, Columns);

    TransposedMatrix(SourceArray, TrasposedMat, Rows, Columns);

    cout << "**********************************************************\n";
    cout << "The Following is the Transpose Matrix : \n";
    PrintMatrix(TrasposedMat, Rows, Columns);


    return 0;
}