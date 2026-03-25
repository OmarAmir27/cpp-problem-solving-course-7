// Problem 23: Print First Letter of Each Word

#include <iostream>
#include<string>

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

string ReadFullString(const string& Message)
{
    string FullName = "";

    cout << Message;
    getline(cin, FullName);

    return FullName;
}

void GetFirstCharacterOfString(string FullName)
{
    short Index = 0;
    string Word = "";
    while (Index != -1)
    {
        Index = FullName.find_first_of(' ');
        Word = FullName.substr(0, Index);
        FullName = FullName.erase(0, Index + 1);
        cout << Word[0] << "\n";
    }
}

void AnotherWay(string S1)
{
    bool isFirstLetter = true;

    for (short Counter = 0; Counter < S1.length(); Counter++)
    {
        if (S1[Counter] != ' ' && isFirstLetter)
            cout << S1[Counter] << "\n";

        isFirstLetter = (S1[Counter] == ' ') ? true : false;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    cout << "**********************************************************\n\n";
    string FullName = ReadFullString("Plz Enter a String ?  \n");

    GetFirstCharacterOfString(FullName);
    cout << "\n\n**********************************************************\n\n";
    AnotherWay(FullName);



    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}