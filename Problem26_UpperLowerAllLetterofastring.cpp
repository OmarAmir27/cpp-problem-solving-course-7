// Problem 26: Upper / Lower All Letter of a string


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

string UpperAllCharacterInString(string S1)
{
    for (short Counter = 0; Counter < S1.length(); Counter++)
    {
        S1[Counter] = toupper(S1[Counter]);
    }

    return S1;
}

string LowerAllCharacterInString(string S1)
{
    for (short Counter = 0; Counter < S1.length(); Counter++)
    {

        S1[Counter] = tolower(S1[Counter]);
    }

    return S1;
}

int main()
{
    srand((unsigned)time(NULL));

    string FullName = ReadFullString("Plz Enter a String ?  \n");

    cout << "**********************************************************\n\n";

    cout << "String Before Conversion is : \n";
    cout << (FullName) << "\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "String After Lower is : \n";
    cout << LowerAllCharacterInString(FullName) << "\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "String After Capital is : \n";
    cout << UpperAllCharacterInString(FullName) << "\n";

    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}