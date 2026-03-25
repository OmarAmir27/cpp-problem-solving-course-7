// Problem 27: Invert Character Case


#include <iostream>
#include<string>
#include<cctype>

using namespace std;

char ReadCharacter(const string& Message)
{
    char c = 'a';

    cout << Message;
    cin >> c;

    return c;
}

char ConvertCharacter(char x)
{
    return isupper(x) ? tolower(x) : toupper(x);
}

int main()
{
    srand((unsigned)time(NULL));

    char Character = ReadCharacter("Plz Enter a Character ?  \n");

    cout << "**********************************************************\n\n";

    cout << "Character Before Inverting Case is : \n";
    cout << Character << "\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "Character After Inverting Case is : \n";
    cout << ConvertCharacter(Character) << "\n";

    cout << "\n\n**********************************************************\n\n";

    cout << "\n\n**********************************************************\n\n";

    system("pause > 0");



    return 0;
}