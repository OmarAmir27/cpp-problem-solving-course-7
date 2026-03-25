// Problem 33: Count Vowel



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

short CountVowelLettersInString(const string& S1)
{
    short Freq = 0;
    for (short Counter = 0; Counter < S1.length(); Counter++)
    {
        if (CheckIsVowel(S1[Counter]) == enIsVowelLetters::Vowel)
            Freq++;
    }
    return Freq;
}

int main()
{
    srand((unsigned)time(NULL));

    string S1 = ReadString("Plz Enter a Character ? \n");

    cout << "\n\n**********************************************************\n\n";

    cout << "Number of Vowels in this String is : " << CountVowelLettersInString(S1) << "\n";

    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}