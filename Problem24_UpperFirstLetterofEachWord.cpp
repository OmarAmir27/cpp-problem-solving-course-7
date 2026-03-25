// Problem 24: Upper First Letter of Each Word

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

string UpperFirstLetterOfEachWord(string S1)
{
    bool isFirstLetter = true;
    // Ahmed Khaled
    for (short Counter = 0; Counter < S1.length(); Counter++)
    {
        if (S1[Counter] != ' ' && isFirstLetter)
            S1[Counter] = toupper(S1[Counter]);

        isFirstLetter = (S1[Counter] == ' ') ? true : false;
    }

    return S1;
}

int main()
{
    srand((unsigned)time(NULL));

    string FullName = ReadFullString("Plz Enter a String ?  \n");

    cout << "**********************************************************\n\n";

    cout << "String Before Conversion First Letter Of Each Word to Capital is : \n";
    cout << FullName << "\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "String After Conversion First Letter Of Each Word to Capital is : \n";
    cout << UpperFirstLetterOfEachWord(FullName) << "\n";



    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}