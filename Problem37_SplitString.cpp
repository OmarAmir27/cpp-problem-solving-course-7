// Problem 37: Split String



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

vector<string> SplitString(string& S1, const string& Delimiter)
{
    vector<string> vWords;

    string Word = "";
    short Position = 0;

    while ((Position = S1.find(Delimiter)) != string::npos)
    {
        Word = S1.substr(0, Position);
        if (Word != "")
            vWords.push_back(Word);

        S1.erase(0, Position + Delimiter.length());
    }
    if (S1 != "")
        vWords.push_back(S1);

    return vWords;
}

void PrintWordsInVector(vector<string>& vWords)
{
    for (string& Word : vWords)
        cout << Word << "\n";
}

int main()
{
    srand((unsigned)time(NULL));

    string S1 = ReadString("Plz Enter a String ? \n");
    vector<string> vWords = SplitString(S1, " ");

    cout << "\n\n**********************************************************\n\n";

    cout << "Tokens Number : " << vWords.size() << "\n";

    cout << "\n\n**********************************************************\n\n";

    PrintWordsInVector(vWords);

    cout << "\n\n**********************************************************\n\n";

    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}