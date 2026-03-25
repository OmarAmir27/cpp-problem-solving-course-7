// Problem 43: Replace Words (Custom)

#include <iostream>
#include<string>
#include<vector>

using namespace std;

enum class enEnableCaseSenstive { NotEnable = 0, Enable = 1 };

string ReadString(const string& Message)
{
    string FullName = "";

    cout << Message;
    getline(cin, FullName);

    return FullName;
}

string ReplaceString(string& Original, string& StringToReplace, string& ReplaceTo)
{
    short Position = 0;
    while ((Position = Original.find(StringToReplace)) != string::npos)
    {
        Original.replace(Position, StringToReplace.length(), ReplaceTo);
    }

    return Original;
}

char ReverseWord(char Word)
{
    return (isupper(Word)) ? tolower(Word) : toupper(Word);
}

string LowerWord(string Word)
{
    for (short Counter = 0; Counter < Word.length(); Counter++)
    {
        Word[Counter] = tolower(Word[Counter]);
    }

    return Word;
}

vector<string> Split(string S1, const string& Delimiter)
{
    vector<string>vWords;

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

string JoinString(vector<string> vWords, const string& Delimiter)
{
    string S1 = "";

    for (string& Word : vWords)
    {
        S1 += Word + Delimiter;
    }

    //S1.erase(S1.length() - Delimiter.length(), S1.length());

    return S1.substr(0, S1.length() - Delimiter.length());
}

string ReplaceWordsInStringUsingSplitFunc(string Original, string StringToReplace, string ReplaceTo, const enEnableCaseSenstive& EnableOrNot)
{
    short Position = 0;
    vector<string> vWords = Split(Original, " ");
    vector<string>::iterator iter = vWords.end();

    while (iter != vWords.begin())
    {
        --iter;
        if (EnableOrNot == enEnableCaseSenstive::Enable)
        {
            if (*iter == StringToReplace)
            {
                *iter = ReplaceTo;
            }
        }
        else
        {
            if (LowerWord(*iter) == LowerWord(StringToReplace))
                *iter = ReplaceTo;
        }
    }

    return JoinString(vWords, " ");
}

int main()
{

    string S1 = "Omar Amir Omar Khalel Omar Makram Allah Omar";
    string StringToReplace = "Omar", ReplaceTo = "Ammar";

    cout << "\n\n********************************************************************************************************************\n\n";

    cout << "String Before Replacing is : " << S1 << "\n";

    cout << "\n\n********************************************************************************************************************\n\n";

    cout << "String After Replacing is  : " << ReplaceWordsInStringUsingSplitFunc(S1, StringToReplace, ReplaceTo, enEnableCaseSenstive::NotEnable) << "\n";

    cout << "\n\n********************************************************************************************************************\n\n";

    cout << "String After Replacing : " << ReplaceWordsInStringUsingSplitFunc(S1, StringToReplace, ReplaceTo, enEnableCaseSenstive::Enable) << "\n";

    cout << "\n\n********************************************************************************************************************\n\n";

    system("pause>0");

    return 0;
}