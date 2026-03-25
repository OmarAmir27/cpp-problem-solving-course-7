// Problem 36: Count Each Word In String


#include <iostream>
#include<string>
#include<cctype>

using namespace std;

string ReadString(const string& Message)
{
    string FullName = "";

    cout << Message;
    getline(cin, FullName);

    return FullName;
}

short CountEachWordInString(string& S1)
{
    short Counter = 0;

    string Delimiter = " ";

    short Position = 0;
    string Word = "";

    while ((Position = S1.find(Delimiter)) != std::string::npos)
    {
        Word = S1.substr(0, Position);

        if (Word != "")
            Counter++;

        S1.erase(0, Position + Delimiter.length());
    }
    if (S1 != "")
        Counter++;

    return Counter;
}


int main()
{
    srand((unsigned)time(NULL));

    string S1 = ReadString("Plz Enter a String ? \n");

    cout << "\n\n**********************************************************\n\n";

    cout << "The Number of Words in your string is : " << CountEachWordInString(S1) << "\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}