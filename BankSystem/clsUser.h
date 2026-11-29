#pragma once
#include <iostream>
#include <string>
#include "clsPerson.h"
#include "clsString.h"
#include "clsDate.h"
#include "clsUtil.h"
#include <vector>
#include <fstream>

using namespace std;

class clsUser : public clsPerson
{
private:

    enum enMode { EmptyMode = 0, UpdateMode = 1, AddNewMode = 2 };
    enMode _Mode;
    string _UserName;
    string _Password;
    string _EncryptedPassword;
    int _Permissions;

    bool _MarkedForDelete = false;

    static clsUser _ConvertLinetoUserObject(string Line, string Seperator = "#//#");
    static string _ConverUserObjectToLine(clsUser User, string Seperator = "#//#");

    static  vector <clsUser> _LoadUsersDataFromFile();
    static void _SaveUsersDataToFile(vector <clsUser> vUsers);

 


    void _Update();
    void _AddNew();
    void _AddDataLineToFile(string  stDataLine);

    static clsUser _GetEmptyUserObject();


public:

    enum enPermissions {
        eAll = -1, pListClients = 1, pAddNewClient = 2, pDeleteClient = 4,
        pUpdateClients = 8, pFindClient = 16, pTranactions = 32, pManageUsers = 64 , pShowLoginRecords = 128, pExchangeCurrency = 256

    };

    clsUser(enMode Mode, string FirstName, string LastName,
        string Email, int Phone, string UserName, string Password,
        int Permissions);


    bool IsEmpty();
    bool MarkedForDeleted();

    string GetUserName();
    void SetUserName(string UserName);
    __declspec(property(get = GetUserName, put = SetUserName)) string UserName;

    void SetPassword(string Password);
    string GetPassword();
    __declspec(property(get = GetPassword, put = SetPassword)) string Password;

    void SetPermissions(int Permissions);
    int GetPermissions();
    __declspec(property(get = GetPermissions, put = SetPermissions)) int Permissions;

    static string EnctyptedPassword(string Password);
    



    static clsUser Find(string UserName);
    static clsUser Find(string UserName, string Password);

    enum enSaveResults { svFaildEmptyObject = 0, svSucceeded = 1, svFaildUserExists = 2 };
    enSaveResults Save();

    static bool IsUserExist(string UserName);

    bool Delete();

    static clsUser GetAddNewUserObject(string UserName);

    static vector <clsUser> GetUsersList();

    bool CheckAccessPermission(enPermissions Permission);

    



};