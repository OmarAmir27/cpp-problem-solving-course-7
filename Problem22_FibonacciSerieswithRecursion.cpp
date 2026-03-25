// Problem 22: Fibonacci Series with Recursion

#include <iostream>

using namespace std;

void PrintFibonacciSeriesUaingRecursion(short Number, short Previous1 = 0, short Previous2 = 1)
{
    short Result = Previous1 + Previous2;

    if (Number >= 1)
    {
        cout << Result << "\t";

        Previous2 = Previous1;
        Previous1 = Result;

        PrintFibonacciSeriesUaingRecursion(Number - 1, Previous1, Previous2);
    }
}

int fib(int n)
{
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}

int main()
{

    cout << "**********************************************************\n\n";

    PrintFibonacciSeriesUaingRecursion(10);

    cout << "\n\n**********************************************************\n\n";

    cout << fib(10) << "\t\n";
    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}