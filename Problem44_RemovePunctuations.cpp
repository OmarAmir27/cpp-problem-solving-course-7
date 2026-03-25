// Problem 44: Remove Punctuations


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



string RemovePuncatuationsFromString(string S1)
{
    string S2 = "";
    for (short Counter = 0; Counter < S1.length(); Counter++)
    {
        if (!ispunct(S1[Counter]))
            S2 += S1[Counter];
    }
    return S2;
}

int main()
{
    string S1 = "Omar Amir, Omar Khalel Omar Makram; Allah Omar";

    cout << "\n\n********************************************************************************************************************\n\n";

    cout << "String Before Removing Puncatuations is : " << S1 << "\n";

    cout << "\n\n********************************************************************************************************************\n\n";

    cout << "String After Removing Puncatuations is  : " << RemovePuncatuationsFromString(S1) << "\n";

    cout << "\n\n********************************************************************************************************************\n\n";

    system("pause>0");

    return 0;
}