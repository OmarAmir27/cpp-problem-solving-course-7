// Problem 51: Update Client By Account Number


#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
#include <fstream>

using namespace std;

const short SetwOfAccountNumber = 20;
const short SetwOfPinCode = 15;
const short SetwOfFullName = 30;
const short SetwOfPhoneNumber = 20;
const short SetwOfAccountBalance = 12;

const string ClientsFileName = "Clients.txt";

struct strClient
{
    string AccountNumber = "";
    string PinCode = "";
    string FullName = "";
    string PhoneNumber = "";
    double AccountBalance = 0;

    bool MarkToDelete = false;
};

void ResetScreen()
{
    system("cls");
    system("Color 0F");
}

char ReadCharacter(const string& Message)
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
    } while (ReadMore != 'Y' && ReadMore != 'y' && ReadMore != 'N' && ReadMore != 'n');
    return ReadMore;
}

string ReadAccountNumber()
{
    string AccountNumber = "";
    cout << "Plz Enter an Account Number Search For ? \n";
    cin >> AccountNumber;
    return AccountNumber;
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

string ConvertRecordToLine(const strClient& Client, const string& Seperator = "#//#")
{
    return (Client.AccountNumber + Seperator + Client.PinCode + Seperator + Client.FullName + Seperator + Client.PhoneNumber + Seperator + to_string(Client.AccountBalance));
}

strClient ConvertLineToRecord(string& Line, const string& Seperator = "#//#")
{
    vector<string>vWordsInString = Split(Line, Seperator);

    strClient Client;
    Client.AccountNumber = vWordsInString[0];
    Client.PinCode = vWordsInString[1];
    Client.FullName = vWordsInString[2];
    Client.PhoneNumber = vWordsInString[3];
    Client.AccountBalance = stod(vWordsInString[4]);

    return Client;
}

void AddClientToFile(const strClient& Client)
{
    fstream ClientsFile;
    ClientsFile.open(ClientsFileName, ios::out | ios::app); // Write Or Append Mode.

    if (ClientsFile.is_open())
    {
        ClientsFile << ConvertRecordToLine(Client) << "\n";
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

// *****************************************************************************************************************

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

void ShowHeaderOfClientsData(const short& NumberOfClinets)
{
    cout << "\n\t\t\t\t********************* Client List(" << NumberOfClinets << ") Client(s).********************* \n\n";
    cout << "\n\n__________________________________________________________________________________________________________________\n\n";
    cout << "| " << left << setw(SetwOfAccountNumber) << "Account Number";
    cout << "| " << left << setw(SetwOfPinCode) << "PinCode";
    cout << "| " << left << setw(SetwOfFullName) << "Full Name";
    cout << "| " << left << setw(SetwOfPhoneNumber) << "Phone Number";
    cout << "| " << left << setw(SetwOfAccountBalance) << "Balance";
    cout << "\n\n‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾\n";
}

void ShowBodyOfClientsData(const strClient& Client)
{
    cout << "| " << left << setw(SetwOfAccountNumber) << Client.AccountNumber;
    cout << "| " << left << setw(SetwOfPinCode) << Client.PinCode;
    cout << "| " << left << setw(SetwOfFullName) << Client.FullName;
    cout << "| " << left << setw(SetwOfPhoneNumber) << Client.PhoneNumber;
    cout << "| " << left << setw(SetwOfAccountBalance) << Client.AccountBalance;



    cout << "\n";
}

void ShowFooterOfClientsData()
{
    cout << "\n‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾\n";
    cout << "\n\t\t\t\t******************************************************************** \n\n";
}

// ************************************************ CRUD Operations ************************************************

vector<string> LoadClientsDataFromFileToVector()
{
    vector<string> vClientData;
    fstream ClientsFile;
    ClientsFile.open(ClientsFileName, ios::in); // Read Mode.

    if (ClientsFile.is_open())
    {
        string Line = "";
        while (getline(ClientsFile, Line))
        {
            vClientData.push_back(Line);
        }
        ClientsFile.close();
    }
    return vClientData;
}

void ShowAllClients()
{
    vector<string> vClientsData = LoadClientsDataFromFileToVector();
    ShowHeaderOfClientsData(vClientsData.size());
    for (string& LineOfClientData : vClientsData)
    {
        ShowBodyOfClientsData(ConvertLineToRecord(LineOfClientData));
    }
    ShowFooterOfClientsData();
}

vector<strClient> LoadClientsDataLineAndConvertToRecord()
{
    vector<string> vClientsData = LoadClientsDataFromFileToVector();
    vector<strClient> vClientDataRecord;
    for (string& LineOfClientData : vClientsData)
    {
        vClientDataRecord.push_back(ConvertLineToRecord(LineOfClientData));
    }
    return vClientDataRecord;
}

bool FindClientByAccountNumber(const string& AccountNumberToLookfor, strClient& ClientLookFor)
{
    vector<strClient> vClientsDataRecord = LoadClientsDataLineAndConvertToRecord();

    for (strClient& ClientDataRecord : vClientsDataRecord)
    {
        if (ClientDataRecord.AccountNumber == AccountNumberToLookfor)
        {
            ClientLookFor = ClientDataRecord;
            return true;
        }
    }

    return false;
}

bool FindClientByAccountNumber(const string& AccountNumberToLookfor, vector<strClient>& vClients, strClient& ClientLookFor)
{
    for (strClient& ClientDataRecord : vClients)
    {
        if (ClientDataRecord.AccountNumber == AccountNumberToLookfor)
        {
            ClientLookFor = ClientDataRecord;
            return true;
        }
    }

    return false;
}

void PrintResultOfFindingClientByAccountNumber(const string& AccountNumberToLookfor)
{
    strClient Client;
    if (FindClientByAccountNumber(AccountNumberToLookfor, Client))
    {
        PrintSingleClientData(Client);
    }
    else
        cout << "\nSorry, Account Number (" << AccountNumberToLookfor << ") Not Found !! \n";

}

// ******************************************************************************************************************

bool MakeClientForDeleteByAccountNumber(const string& AccountNumberForClient, vector<strClient>& vClients)
{
    for (strClient& C : vClients)
    {
        if (C.AccountNumber == AccountNumberForClient)
        {
            C.MarkToDelete = true;
            return true;
        }
    }
    return false;
}

void SaveClientDataToFile(vector<strClient>& vClients)
{
    fstream ClientsFile;
    ClientsFile.open(ClientsFileName, ios::out); // Read Mode.

    if (ClientsFile.is_open())
    {
        for (strClient& C : vClients)
        {
            if (!C.MarkToDelete)
                ClientsFile << ConvertRecordToLine(C) << "\n";
        }
        ClientsFile.close();
    }
}

void DeleteClientByAccountNumber(const string& AccountNumberForClient, vector<strClient>& vClients)
{
    char Answer = 'n';
    strClient Client;

    if (FindClientByAccountNumber(AccountNumberForClient, vClients, Client))
    {
        PrintSingleClientData(Client);

        Answer = ReadCharacter("Are you sure to Delete this Client ? [ Y Or N ] ? \n");
        if (Answer == 'Y' || Answer == 'y')
        {
            // Delete From File and Delete From Vector.
            MakeClientForDeleteByAccountNumber(AccountNumberForClient, vClients);

            SaveClientDataToFile(vClients);

            //Refresh Clientsf 
            vClients = LoadClientsDataLineAndConvertToRecord();

            cout << "\nClient Deleted Successfully ! \n";

            return;
        }
    }
    else
        cout << "\nSorry, Account Number (" << AccountNumberForClient << ") Not Found !! \n";

    return;
}
// ******************************************************************************************************************

void ChangeClientRecord(strClient &Client)
{
    cout << "Enter Pin Code ? \n";
    getline(cin >> ws, Client.PinCode);

    cout << "Enter Full Name ? \n";
    getline(cin, Client.FullName);

    cout << "Enter Phone Number ? \n";
    getline(cin, Client.PhoneNumber);
    cin >> Client.PhoneNumber;

    cout << "Enter Balance ? \n";
    cin >> Client.AccountBalance;
}

void UpdateClientByAccountNumber(const string& AccountNumberForClient, vector<strClient>& vClients)
{
    char Answer = 'f';
    strClient Client;
    if (FindClientByAccountNumber(AccountNumberForClient, vClients, Client))
    {
        PrintSingleClientData(Client);
        Answer = ReadCharacter("Are you sure to Update this Client ? [Y Or N] ? \n");
        if (Answer == 'Y' || Answer == 'y')
        {
            for (strClient& Client : vClients)
            {
                if (Client.AccountNumber == AccountNumberForClient)
                {
                    ChangeClientRecord(Client);
                    break;
                }
            }
            SaveClientDataToFile(vClients);
            cout << "client Updating Successfully !! \n";
        }
        else
            cout << "\nSorry, Account Number (" << AccountNumberForClient << ") Not Found !! \n";
    }
}

int main()
{
    ShowAllClients();
    vector<strClient> vClientsDataRecord = LoadClientsDataLineAndConvertToRecord();

    string AccountNumber = ReadAccountNumber();

    UpdateClientByAccountNumber(AccountNumber, vClientsDataRecord);

    system("pause>0");

    return 0;
}