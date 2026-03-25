// Problem 29: Count Small / Capital Letters


#include <iostream>
#include<string>
#include<cctype>

using namespace std;

enum class enWhatToCount { SmallLetter = 0, CapitalLetters = 1, All = 3 };

string ReadFullString(const string& Message)
{
    string FullName = "";

    cout << Message;
    getline(cin, FullName);

    return FullName;
}

short CountLetters(string& S1, enWhatToCount WhatToCount = enWhatToCount::All)
{
    if (WhatToCount == enWhatToCount::All)
        return S1.length();

    short Letters = 0;

    for (short Counter = 0; Counter < S1.length(); Counter++)
    {
        if (WhatToCount == enWhatToCount::CapitalLetters && isupper(S1[Counter]))
            Letters++;

        if (WhatToCount == enWhatToCount::SmallLetter && islower(S1[Counter]))
            Letters++;
    }

    return Letters;
}

char InvertCharacterCase(char x)
{
    return isupper(x) ? tolower(x) : toupper(x);
}

short CountCapitalLettersInString(string& S1)
{
    short CapitalLetters = 0;
    for (short Counter = 0; Counter < S1.length(); Counter++)
    {
        if (isupper(S1[Counter]))
            CapitalLetters++;
    }

    return CapitalLetters;
}

short CountSmallLettersInString(string& S1)
{
    short SmallLetters = 0;
    for (short Counter = 0; Counter < S1.length(); Counter++)
    {
        if (islower(S1[Counter]))
            SmallLetters++;
    }

    return SmallLetters;
}

int main()
{
    srand((unsigned)time(NULL));

    string S1 = ReadFullString("Plz Enter a Character ?  \n");


    cout << "**********************************************************\n\n";

    cout << "String Length : " << CountLetters(S1, enWhatToCount::All) << "\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "Captial Letters is : " << CountLetters(S1, enWhatToCount::CapitalLetters) << "\n";


    cout << "\n\n**********************************************************\n\n";

    cout << "Small Letters is : " << CountLetters(S1, enWhatToCount::SmallLetter) << "\n";

    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}