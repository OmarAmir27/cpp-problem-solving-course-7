// Problem 32: Is Vowel?


#include <iostream>
#include<string>
#include<cctype>

using namespace std;

//enum class enVowelLetters {a,e,i ,o ,u};

enum class enIsVowelLetters { NotVowel = 0, Vowel = 1 };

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

enIsVowelLetters CheckIsVowel(char Character)
{
    Character = tolower(Character);

    return (Character == 'a' || Character == 'o' || Character == 'u' || Character == 'i' || Character == 'e') ? enIsVowelLetters::Vowel : enIsVowelLetters::NotVowel;

    //switch (Character)
    //{
    //case 'a':
    //    return enIsVowelLetters::Vowel;
    //case 'e':
    //    return enIsVowelLetters::Vowel;
    //case 'i':
    //    return enIsVowelLetters::Vowel;
    //case 'o':
    //    return enIsVowelLetters::Vowel;
    //case 'u':
    //    return enIsVowelLetters::Vowel;
    //default:
    //    return enIsVowelLetters::NotVowel;
    //}
}

char InvertLetterCase(char Letter)
{
    return isupper(Letter) ? tolower(Letter) : toupper(Letter);
}

bool isVowel(char Letter)
{
    return (Letter == 'a' || Letter == 'o' || Letter == 'u' || Letter == 'i' || Letter == 'e');

}

int main()
{
    srand((unsigned)time(NULL));

    char CharacterLookFor = ReadCharacter("Plz Enter a Character ? \n");

    cout << "**********************************************************\n\n";
    cout << "Letter \'" << CharacterLookFor << "\' is : ";

    if (CheckIsVowel(CharacterLookFor) == enIsVowelLetters::Vowel)
        cout << "Vowel Letter \n";
    else
        cout << "Not Vowel Letter \n";

    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}