#pragma once
#include <iostream>
#include <fstream>
#include <iomanip>
#include "clsScreen.h"
#include "clsUser.h"
#include "clsLoginRecords.h"


class clsLoginRegisterScreen : protected clsScreen
{
private:
    void _PrintUserRegistrationLine(clsUser User)
    {
        cout << setw(8) << left << "" << "| " << setw(12) << left << clsDate::GetSystemDateAndTime();
        cout << "| " << setw(25) << left << User.UserName;
        cout << "| " << setw(12) << left << User.Password;
        cout << "| " << setw(12) << left << User.Permissions;
    }

    vector <clsLoginRecords::stLoginRegisterRecord> _LoadUsersRegistRecordsFromFile()
    {
        vector <clsLoginRecords::stLoginRegisterRecord> vUsersRegistRecords;
        fstream MyFile;
        MyFile.open("LoginRecords.txt", ios::in); 

        if (MyFile.is_open())
        {
            string Line;
            while (getline(MyFile, Line))
            {
                clsLoginRecords::stLoginRegisterRecord UserRegistRecord = clsLoginRecords::ConvertLoginRegisterLineToRecord(Line);
                vUsersRegistRecords.push_back(UserRegistRecord);
            }
            MyFile.close();
        }
        return vUsersRegistRecords;
    }

    static void _PrintLoginRegisterRecordLine(clsLoginRecords::stLoginRegisterRecord LoginRegisterRecord)
    {

        cout << setw(8) << left << "" << "| " << setw(35) << left << LoginRegisterRecord.DateTime;
        cout << "| " << setw(20) << left << LoginRegisterRecord.UserName;
        cout << "| " << setw(20) << left << LoginRegisterRecord.Password;
        cout << "| " << setw(10) << left << LoginRegisterRecord.Permissions;
    }




public:

    static vector <clsLoginRecords::stLoginRegisterRecord> GetRecordsList()
    {
        return clsLoginRecords::GetLoginRegisterList();
    }


    static void ShowUsersRegistList()
    {

        if (!_CheckAccessRights(clsUser::enPermissions::pShowLoginRecords))
        {
            return;// this will exit the function and it will not continue
        }

        vector <clsLoginRecords::stLoginRegisterRecord> vRecords = GetRecordsList();
        string Title = "\t  Login Registration List Screen";
        string SubTitle = "\t    (" + to_string(vRecords.size()) + ") Records(s).";
        _DrawScreenHeader(Title, SubTitle);

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "______________________________________________\n" << endl;
        cout << setw(8) << left << "" << "| " << left << setw(25) << "Time";
        cout << "| " << left << setw(12) << "UserName";
        cout << "| " << left << setw(12) << "Password";
        cout << "| " << left << setw(12) << "Permissions";
        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "______________________________________________\n" << endl;
        if (vRecords.size() == 0)
            cout << "\t\t\t\tNo Registration Records for this System!";
        else

            for (auto Record : vRecords)
            {
                _PrintLoginRegisterRecordLine(Record);
                cout << endl;
            }

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "______________________________________________\n" << endl;
    }
};
