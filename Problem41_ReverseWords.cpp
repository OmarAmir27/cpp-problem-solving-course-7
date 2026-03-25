// Problem 41: Reverse Words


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

string ReverseString(string Arr[10], short Length, const string& Delimiter)
{
    string Word = "";
    for (short Counter = Length - 1; Counter >= 0; Counter--)
    {
        Word += Arr[Counter] + Delimiter;
    }
    return Word.substr(0, Word.length() - Delimiter.length());
}

string ReverseString(vector<string>& vWords, const string& Delimiter)
{
    string Word = "";
    for (short Counter = vWords.size() - 1; Counter >= 0; Counter--)
    {
        Word += vWords[Counter] + Delimiter;
    }

    return Word.substr(0, Word.length() - Delimiter.length());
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

string ReverseWordsInString(string& S1)
{
    string Delimiter = " ";

    vector<string>vWords = SplitString(S1, Delimiter);
    string S2 = "";

    vector<string>::iterator iter = vWords.end();

    while (iter != vWords.begin())
    {
        iter--;

        S2 += *iter + " ";
    }
    return S2.substr(0, S2.length() - Delimiter.length());
}

int main()
{
    srand((unsigned)time(NULL));

    vector<string> vWords = { "Ahmed","Mohamed" ,"Yasser" ,"Omar" ,"Amir","Makram" ,"Allah","Menna","Abdallah" };

    short Length = vWords.size();
    string* ptr = new string[Length];

    for (short Counter = 0; Counter < Length; Counter++)
    {
        *(ptr + Counter) = vWords[Counter];
    }

    cout << "\n\n********************************************************************************************************************\n\n";

    cout << "\n\n********************************************************************************************************************\n\n";

    cout << "String is : " << ReverseString(ptr, Length, " #**# ") << "\n";

    cout << "\n\n********************************************************************************************************************\n\n";

    cout << "String is : " << ReverseString(vWords, " #**# ") << "\n";

    cout << "\n\n********************************************************************************************************************\n\n";

    string S1 = "Omar Amir Khalel Makram Allah";
    cout << "String is : " << ReverseWordsInString(S1) << "\n";

    cout << "\n\n********************************************************************************************************************\n\n";

    delete[] ptr;

    system("pause > 0");

    return 0;
}