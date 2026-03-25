// Problem 38: TrimLeft, TrimRight, Trim

#include <iostream>
#include<string>
#include<vector>

using namespace std;

string ReadString(const string& Message)
{
    string FullName = "";

    cout << Message;
    getline(cin, FullName);

    return FullName;
}

string TrimLeft(string& S1)
{
    for (short Counter = 0; Counter < S1.length(); Counter++)
    {
        if (isalpha(S1[Counter]))
        {
            S1.erase(0, Counter);
            return S1;
        }
    }
    return "";
}

string TrimRight(string& S1)
{
    for (short Counter = S1.length() - 1; Counter >= 0; Counter--)
    {
        if (isalpha(S1[Counter]))
        {
            S1.erase(Counter + 1, S1.length());
            return S1;
        }
    }
    return "";
}

string Trim(string& S1)
{
    S1 = TrimLeft(S1);
    S1 = TrimRight(S1);
    return S1;
}

int main()
{
    srand((unsigned)time(NULL));

    string S1 = ReadString("Plz Enter a String ? \n");

    cout << "\n\n**********************************************************\n\n";

    cout << "String is : " << S1 << "\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "Trim Right is : " << TrimRight(S1) << "\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "Trim Left  is : " << TrimLeft(S1) << "\n";

    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}