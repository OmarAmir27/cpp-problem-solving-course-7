// Problem 31: Count Letters (Match Case)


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

char ReadCharacter(const string& Message)
{
    char Character = 'a';
    cout << Message;
    cin >> Character;

    return Character;
}

char InvertLetterCase(char Letter)
{
    return isupper(Letter) ? tolower(Letter) : toupper(Letter);
}

short CountLetterFrequency(char CharacterRepeated, const string& S1)
{
    short Freq = 0;
    for (short Counter = 0; Counter < S1.length(); Counter++)
    {
        if (S1[Counter] == CharacterRepeated)
            Freq++;
    }
    return Freq;
}

short CountLetterFrequencyMissCaseSensitive(char CharacterRepeated, const string& S1, bool AcceptSensitiveCase = true)
{
    short Freq = 0;
    for (short Counter = 0; Counter < S1.length(); Counter++)
    {
        if (AcceptSensitiveCase)
        {
            if (S1[Counter] == CharacterRepeated)
                Freq++;
        }

        else
        {
            if (tolower(S1[Counter]) == tolower(CharacterRepeated))
                Freq++;
        }
    }
    return Freq;
}

int main()
{
    srand((unsigned)time(NULL));

    string S1 = ReadFullString("Plz Enter a String ?  \n");

    char CharacterLookFor = ReadCharacter("Plz Enter a Character ? \n");

    cout << "**********************************************************\n\n";

    cout << "Letter \'" << CharacterLookFor << "\' Count : " << CountLetterFrequency(CharacterLookFor, S1) << "\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "Letter \'" << CharacterLookFor << "\' " << "Count : " << CountLetterFrequencyMissCaseSensitive(CharacterLookFor, S1, true) << "\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "Letter \'" << CharacterLookFor << "\' Or \'" << InvertLetterCase(CharacterLookFor) << "\' "
        << "Count : " << CountLetterFrequencyMissCaseSensitive(CharacterLookFor, S1, false) << "\n";

    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}