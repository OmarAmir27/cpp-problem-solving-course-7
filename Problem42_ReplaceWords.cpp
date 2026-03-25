// Problem 42: Replace Words


#include <iostream>
#include<string>

using namespace std;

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

int main()
{

    string S1 = "Omar Amir Omar Khalel Omar Makram Allah Omar";
    string StringToReplace = "Omar", ReplaceTo = "Ammar";

    cout << "\n\n********************************************************************************************************************\n\n";

    cout << "String Before Replacing is : " << S1 << "\n";

    cout << "\n\n********************************************************************************************************************\n\n";

    cout << "String After Replacing : " << ReplaceString(S1, StringToReplace, ReplaceTo) << "\n";

    system("pause > 0");

    return 0;
}