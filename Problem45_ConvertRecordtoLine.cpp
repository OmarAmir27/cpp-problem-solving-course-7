// Problem 45: Convert Record to Line


#include <iostream>
#include<string>

using namespace std;

struct strClient
{
    string AccountNumber = "";
    string PinCode = "";
    string FullName = "";
    string PhoneNumber = "";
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

string ConvertRecordtoLine(const strClient& Client, const string& Seperator = "#//#")
{
    return (Client.AccountNumber + Seperator + Client.PinCode + Seperator + Client.FullName + Seperator + Client.PhoneNumber + Seperator + to_string(Client.AccountBalance));
}


int main()
{
    strClient NewClient = ReadNewClientRecord();

    string Line = ConvertRecordtoLine(NewClient);

    cout << Line << "\n";


    return 0;
}