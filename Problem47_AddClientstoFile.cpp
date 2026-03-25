// Problem 47: Add Clients to File


#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

const string ClientsFileName = "Clients.txt";

struct strClient
{
    string AccountNumber = "";
    string PinCode = "";
    string FullName = "";
    string PhoneNumber = "";
    double AccountBalance = 0;
};

void ResetScreen()
{
    system("cls");
    system("Color 0F");
}

char ReadCharacter(const string Message)
{
    char ReadMore = 'f';

    do
    {
        cout << Message; cin >> ReadMore;
        while (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\nInvalid Input, Plz Enter a Valid Character ? [Y Or N] ? ";
            cin >> ReadMore;
        }
    } while (ReadMore != 'Y'&& ReadMore != 'y'&& ReadMore != 'N'&& ReadMore != 'n');
    return ReadMore;
}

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

vector<string> Split(string& Sentence, const string& Delimiter = "#//#")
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

void AddClientToFile(const strClient& Client)
{
    fstream ClientsFile;
    ClientsFile.open(ClientsFileName, ios::out | ios::app); // Write Or Append Mode.

    if (ClientsFile.is_open())
    {
        ClientsFile << ConvertRecordtoLine(Client) << "\n";
        ClientsFile.close();
    }
}

void AddNewClient()
{
    strClient Client = ReadNewClientRecord();
    AddClientToFile(Client);
}

void AddNewClients()
{
    char ReadMore = 'f';
    do
    {
        ResetScreen();
        AddNewClient();
        ReadMore = ReadCharacter("\nDo you want to add more Clients ? [Y or N] ? ");
    } while (ReadMore == 'Y' || ReadMore == 'y');
}

// ******************************************************************************************************************


int main()
{

    cout << "\n\n********************************************************************************************************************\n\n";

    AddNewClients();

    cout << "\n\n********************************************************************************************************************\n\n";

    system("pause>0");

    return 0;
}