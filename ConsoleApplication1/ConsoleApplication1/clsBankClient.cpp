#include <iostream>
#include "clsBankClient.h"

clsBankClient::clsBankClient(enMode Mode, string FirstName, string LastName,
    string Email, int Phone, string AccountNumber, string PinCode,
    double AccountBalance) :
    clsPerson(FirstName, LastName, Email, Phone)
{
    _Mode = Mode;
    _AccountNumber = AccountNumber;
    _PinCode = PinCode;
    _AccountBalance = AccountBalance;
    _MarkedForDelete = false;
}

clsBankClient clsBankClient::_ConvertLinetoClientObject(string Line, string Seperator)
{
    vector<string> vClientData;
    vClientData = clsString::Split(Line, Seperator);

    return clsBankClient(enMode::UpdateMode, vClientData[0], vClientData[1], vClientData[2],
        stoi(vClientData[3]), vClientData[4], vClientData[5], stod(vClientData[6]));
}

clsBankClient clsBankClient::_GetEmptyClientObject()
{
    return clsBankClient(enMode::EmptyMode, "", "", "", NULL, "", "", 0);
}

bool clsBankClient::IsEmpty()
{
    return (_Mode == enMode::EmptyMode);
}

bool clsBankClient::MarkedForDelete()
{
    return _MarkedForDelete;
}

string clsBankClient::AccountNumber()
{
    return _AccountNumber;
}

void clsBankClient::SetPinCode(string PinCode)
{
    _PinCode = PinCode;
}

string clsBankClient::GetPinCode()
{
    return _PinCode;
}

void clsBankClient::SetAccountBalance(double AccountBalance)
{
    _AccountBalance = AccountBalance;
}

double clsBankClient::GetAccountBalance()
{
    return _AccountBalance;
}



string clsBankClient::_ConverClientObjectToLine(clsBankClient Client, string Seperator)
{
    string stClientRecord = "";
    stClientRecord += Client.FirstName + Seperator;
    stClientRecord += Client.LastName + Seperator;
    stClientRecord += Client.Email + Seperator;
    stClientRecord += to_string(Client.Phone) + Seperator;
    stClientRecord += Client.AccountNumber() + Seperator;
    stClientRecord += Client.PinCode + Seperator;
    stClientRecord += to_string(Client.AccountBalance);
    return stClientRecord;
}

vector <clsBankClient> clsBankClient::_LoadClientsDataFromFile()
{
    vector <clsBankClient> vClients;
    fstream MyFile;
    MyFile.open("Clients.txt", ios::in); //read Mode

    if (MyFile.is_open())
    {
        string Line;
        while (getline(MyFile, Line))
        {
            clsBankClient Client = _ConvertLinetoClientObject(Line);
            vClients.push_back(Client);
        }
        MyFile.close();
    }
    return vClients;
}

void clsBankClient::_SaveCleintsDataToFile(vector <clsBankClient> vClients)
{
    fstream MyFile;
    MyFile.open("Clients.txt", ios::out); //overwrite

    string DataLine;

    if (MyFile.is_open())
    {
        for (clsBankClient &C : vClients)
        {
            if (C.MarkedForDelete() == false) {
                DataLine = _ConverClientObjectToLine(C);
                MyFile << DataLine << endl;
            }
            
        }
        MyFile.close();
    }
}

void clsBankClient::_Update()
{
    vector <clsBankClient> _vClients;
    _vClients = _LoadClientsDataFromFile();

    for (clsBankClient& C : _vClients)
    {
        if (C.AccountNumber() == AccountNumber())
        {
            C = *this;
            break;
        }
    }
    _SaveCleintsDataToFile(_vClients);
}

void clsBankClient::_AddNew()
{
    _AddDataLineToFile(_ConverClientObjectToLine(*this));
}

bool clsBankClient::Delete()
{
    vector <clsBankClient> _vClients;
    _vClients = _LoadClientsDataFromFile();

    for (clsBankClient &C : _vClients )
    {
        if (C.AccountNumber() == _AccountNumber)
        {
            C._MarkedForDelete = true;
            break;
        }
    }
    _SaveCleintsDataToFile(_vClients);
    *this = _GetEmptyClientObject();
    return true;
}


void clsBankClient::_AddDataLineToFile(string stDataLine)
{
    fstream MyFile;
    MyFile.open("Clients.txt", ios::out | ios::app);

    if (MyFile.is_open())
    {
        MyFile << stDataLine << endl;
        MyFile.close();
    }
}

clsBankClient clsBankClient::Find(string AccountNumber)
{
    fstream MyFile;
    MyFile.open("Clients.txt", ios::in); //read Mode

    if (MyFile.is_open())
    {
        string Line;
        while (getline(MyFile, Line))
        {
            clsBankClient Client = _ConvertLinetoClientObject(Line); //so there is only one object created 
                                                                    // whether it matches or empty one. 
            if (Client.AccountNumber() == AccountNumber)
            {
                MyFile.close();
                return Client;
            }
        }
        MyFile.close();
    }
    return _GetEmptyClientObject();
}

clsBankClient clsBankClient::Find(string AccountNumber, string PinCode)
{
    fstream MyFile;
    MyFile.open("Clients.txt", ios::in); 

    if (MyFile.is_open())
    {
        string Line;
        while (getline(MyFile, Line))
        {
            clsBankClient Client = _ConvertLinetoClientObject(Line);
            if (Client.AccountNumber() == AccountNumber && Client.PinCode == PinCode)
            {
                MyFile.close();
                return Client;
            }
        }
        MyFile.close();
    }
    return _GetEmptyClientObject();
}

vector<clsBankClient> clsBankClient::GetClientsList()
{
    return _LoadClientsDataFromFile();
}

double clsBankClient::GetTotalBalances()
{
    double TotalBalance = 0.0;
    vector<clsBankClient> vClients = GetClientsList();
    for (clsBankClient &Client : vClients) {
        TotalBalance += Client.AccountBalance;
    }
    return TotalBalance;
}

clsBankClient clsBankClient::GetAddNewClientObject(string AccountNumber)
{
    return clsBankClient(AddNewMode, "", "", "", NULL, AccountNumber,"",  0);
}

clsBankClient::enSaveResults clsBankClient::Save()
{

    switch (_Mode)
    {
    case enMode::EmptyMode:
    {
        return enSaveResults::svFailedEmptyObject;
    }

    case enMode::UpdateMode:
    {
        _Update();
        return enSaveResults::svSucceeded;
        break;
    }

    case enMode::AddNewMode:
    {
        //This will add new record to file or database
        if (clsBankClient::IsClientExist(_AccountNumber))
        {
            return enSaveResults::svFailedAccountExist;
        }
        else
        {
            _AddNew();
            //We need to set the mode to update after add new
            _Mode = enMode::UpdateMode;
            return enSaveResults::svSucceeded;
        }
        break;
    }
    default:
        return enSaveResults::svFailed;
    }
}

bool clsBankClient::IsClientExist(string AccountNumber)
{
    clsBankClient client = clsBankClient::Find(AccountNumber);
    return (!client.IsEmpty());
}

void clsBankClient::Deposit(double Amount)
{
    _AccountBalance += Amount;
    Save();
}

bool clsBankClient::Withdraw(double Amount)
{
    if (Amount > _AccountBalance)
    {
        return false;
    }
    else
    {
        _AccountBalance -= Amount;
        Save();
        return true;
    }

}

bool clsBankClient::Transfer(float Amount, clsBankClient& DestinationClient)
{
    if (Amount > AccountBalance)
    {
        return false;
    }

    Withdraw(Amount);
    DestinationClient.Deposit(Amount);
    return true;
}

//double clsBankClient::GetTotalBalances()
//{
//    vector <clsBankClient> vClients = clsBankClient::GetClientsList();
//
//    double TotalBalances = 0;
//
//    for (clsBankClient Client : vClients)
//    {
//
//        TotalBalances += Client.AccountBalance;
//    }
//
//    return TotalBalances;
//}
