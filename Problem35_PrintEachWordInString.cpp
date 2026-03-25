// Problem 35: Print Each Word In String



#include <iostream>
#include<string>
#include<cctype>

using namespace std;

//enum class enVowelLetters {a,e,i ,o ,u};

enum class enIsVowelLetters { NotVowel = 0, Vowel = 1 };

string ReadString(const string& Message)
{
    string FullName = "";

    cout << Message;
    getline(cin, FullName);

    return FullName;
}

void PrintSeparatewordInString(string& S1)
{
    short Index = 0;
    string Word = "";

    while (Index != -1)
    {
        Index = S1.find(' ');
        Word = S1.substr(0, Index);
        cout << Word << "\n";
        S1 = S1.erase(0, Index + 1);
    }
}

void PrintSeparatewordInStringAnotherWay(string& S1)
{
    string Delimiter = " ";

    short Position = 0;
    string StringWord = "";

    while ((Position = S1.find(Delimiter)) != std::string::npos)
    {
        StringWord = S1.substr(0, Position);
        if (StringWord != "")
        {
            cout << StringWord << endl;
        }
        S1.erase(0, Position + Delimiter.length());
    }
    if (S1 != "")
        cout << S1 << "\n";
}

void PrintEachWordInString(string S1)
{
    string delim = " "; // delimiter
    cout << "\nYour string wrords are: \n\n";
    short pos = 0;
    string sWord;

    while ((pos = S1.find(delim)) != std::string::npos)
    {
        sWord = S1.substr(0, pos);
        if (sWord != "")
        {
            cout << sWord << endl;
        }
        S1.erase(0, pos + delim.length());
    }

    if (S1 != "")
        cout << S1 << "\n";

}

int main()
{
    srand((unsigned)time(NULL));

    string S1 = ReadString("Plz Enter a String ? \n");

    cout << "\n\n**********************************************************\n\n";

    //PrintSeparatewordInStringAnotherWay(S1);

    cout << "\n\n**********************************************************\n\n";

    //PrintSeparatewordInString(S1);

    cout << "\n\n**********************************************************\n\n";

    PrintEachWordInString(S1);

    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}