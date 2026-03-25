// Problem 46: Convert Line Data to Record

#include <iostream>
#include<string>
#include<vector>

using namespace std;

struct strClient
{
    string AccountNumber  = "";
    string PinCode        = "";
    string FullName       = "";
    string PhoneNumber    = "";
    double AccountBalance = 0;
};

strClient ReadNewClientRecord()
{
    strClient NewClient;

    cout << "\n\t\t\t\t********************* Adding New Client ********************* \n\n";

    cout << "\n\t\t\t\tPlz Enter An Account Number ?";
    getline(cin >> ws, NewClient.AccountNumber);

    cout << "\n\t\t\t\tPlz Enter An Pin Code ?";
    getline(cin, NewClient.PinCode);

    cout << "\n\t\t\t\tPlz Enter An Full Name ?";
    getline(cin, NewClient.FullName);

    cout << "\n\t\t\t\tPlz Enter An Phone Number ?";
    getline(cin, NewClient.PhoneNumber);

    cout << "\n\t\t\t\tPlz Enter An Account Balance ?";
    cin >> NewClient.AccountBalance;

    cout << "\n\t\t\t\t************************************************************** \n\n";

    return NewClient;
}

vector<string> Split(string& Sentence,const string& Delimiter = "#//#")
{
    vector<string> vWords;
    string Word = "";
    short Position = 0;

    while ((Position = Sentence.find(Delimiter)) != string::npos)
    {
        Word = Sentence.substr(0, Position);
        if (Word != "")
            vWords.push_back(Word);
        Sentence.erase(0, Position + Delimiter.length());
    }
    if (Sentence != "")
        vWords.push_back(Sentence);

    return vWords;
}

string ConvertRecordtoLine(const strClient& Client, const string& Seperator = "#//#")
{
    return (Client.AccountNumber + Seperator + Client.PinCode + Seperator + Client.FullName + Seperator + Client.PhoneNumber + Seperator + to_string(Client.AccountBalance));
}

strClient ConvertLineToRecord(string& Line, const string& Seperator = "#//#")
{
    vector<string>vWordsInString = Split(Line, Seperator);

    strClient Client;
    Client.AccountNumber = vWordsInString[0];
    Client.PinCode  = vWordsInString[1];
    Client.FullName  = vWordsInString[2];
    Client.PhoneNumber  = vWordsInString[3];
    Client.AccountBalance = stod(vWordsInString[4]);

    return Client;
}

void PrintSingleClientData(const strClient& Client)
{
    cout << "\n\t\t\t\t********************* Client Data ********************* \n";

    cout << "\n\t\t\t\tAccount Number : " << Client.AccountNumber;
    cout << "\n\t\t\t\tPinCode        : " << Client.PinCode;
    cout << "\n\t\t\t\tFullName       : " << Client.FullName;
    cout << "\n\t\t\t\tPhoneNumber    : " << Client.PhoneNumber;
    cout << "\n\t\t\t\tAccountBalance : " << Client.AccountBalance;

    cout << "\n\n\t\t\t\t******************************************************* \n\n";
}

int main()
{
    strClient Client = ReadNewClientRecord();

    string Line = ConvertRecordtoLine(Client);
    cout << "\n\n********************************************************************************************************************\n\n";

    cout << "Line Record is : " << Line << "\n";

    cout << "\n\n********************************************************************************************************************\n\n";

    PrintSingleClientData(ConvertLineToRecord(Line));

    system("pause>0");

    return 0;
}