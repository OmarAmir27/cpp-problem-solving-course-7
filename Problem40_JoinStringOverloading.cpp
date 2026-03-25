// Problem 40: Join String (Overloading)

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

string JoinString(vector<string>& vWords, const string& Delimiter)
{
    string S1 = "";

    for (string& Word : vWords)
    {
        S1 += Word + Delimiter;
    }

    //S1.erase(S1.length() - Delimiter.length(), S1.length());

    return S1.substr(0, S1.length() - Delimiter.length());
}

string JoinString(string Arr[10], short Length, const string& Delimiter)
{
    string Word = "";
    for (short Counter = 0; Counter < Length; Counter++)
    {
        Word += Arr[Counter] + Delimiter;
    }

    return Word.substr(0, Word.length() - Delimiter.length());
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

    cout << "\n\n**********************************************************\n\n";

    cout << "String is : " << JoinString(vWords, " #**# ") << "\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "String is : " << JoinString(ptr, Length, " #**# ") << "\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "\n\n**********************************************************\n\n";

    delete[] ptr;

    system("pause > 0");



    return 0;
}