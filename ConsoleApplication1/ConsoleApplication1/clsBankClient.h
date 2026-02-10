#pragma once
#include <iostream>
#include <string>
#include "clsPerson.h"
#include "clsString.h"
#include "clsUtil.h"
#include <vector>
#include <fstream>

using namespace std;

class clsBankClient : public clsPerson
{
private:
    enum enMode { EmptyMode = 0, UpdateMode = 1, AddNewMode = 2};
    enMode _Mode;
    string _AccountNumber;
    string _PinCode;
    double _AccountBalance;

    bool _MarkedForDelete;

    static clsBankClient _ConvertLinetoClientObject(string Line, string Seperator = "#//#");
    static string _ConverClientObjectToLine(clsBankClient Client, string Seperator = "#//#");
    static vector <clsBankClient> _LoadClientsDataFromFile();
    static void _SaveCleintsDataToFile(vector <clsBankClient> vClients);
    void _Update();
    void _AddNew();
    void _AddDataLineToFile(string stDataLine);
    static clsBankClient _GetEmptyClientObject();

public:
    clsBankClient(enMode Mode, string FirstName, string LastName,
        string Email, int Phone, string AccountNumber, string PinCode,
        double AccountBalance);

    bool IsEmpty();
    bool MarkedForDelete();

    string AccountNumber();

    void SetPinCode(string PinCode);
    string GetPinCode();
    __declspec(property(get = GetPinCode, put = SetPinCode)) string PinCode;

    void SetAccountBalance(double AccountBalance);
    double GetAccountBalance();
    __declspec(property(get = GetAccountBalance, put = SetAccountBalance)) double AccountBalance;

    /*void Print(); */ // No UI can be used in the object class, must be separated in UI classes (ex. screens)

    static clsBankClient Find(string AccountNumber);
    static clsBankClient Find(string AccountNumber, string PinCode);

    static vector <clsBankClient> GetClientsList();
    static double GetTotalBalances();

    static clsBankClient GetAddNewClientObject(string AccountNumber);
    bool Delete();

    enum enSaveResults { svFailedEmptyObject = 0, svSucceeded = 1, svFailedAccountExist= 2, svFailed =3};
    enSaveResults Save();

    static bool IsClientExist(string AccountNumber);


    void Deposit(double Amount);
    

    bool Withdraw(double Amount);

    bool Transfer(float Amount, clsBankClient& DestinationClient);
    
    

    //static double GetTotalBalances();
    

};