// Problem 28: Invert All Letters Case


#include <iostream>
#include<string>

using namespace std;

string ReadFullString(const string& Message)
{
    string FullName = "";

    cout << Message;
    getline(cin, FullName);

    return FullName;
}

char InvertCharacterCase(char x)
{
    return isupper(x) ? tolower(x) : toupper(x);
}

string InvertAllCharacterCaseOfString(string& S1)
{
    for (short Counter = 0; Counter < S1.length(); Counter++)
    {
        S1[Counter] = InvertCharacterCase(S1[Counter]);
    }

    return S1;
}

int main()
{
    srand((unsigned)time(NULL));

    string S1 = ReadFullString("Plz Enter a Character ?  \n");


    cout << "**********************************************************\n\n";

    cout << "Character Before Inverting Case is : \n";
    cout << S1 << "\n";

    cout << "\n\n**********************************************************\n\n";
    S1 = InvertAllCharacterCaseOfString(S1);

    cout << "Character After Inverting Case is : \n";
    cout << S1 << "\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}