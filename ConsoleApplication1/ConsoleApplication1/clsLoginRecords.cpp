#include "clsLoginRecords.h"

string clsLoginRecords::_ConvertLoginRecordToLine( string separator)
{
    
    string UserRecord = "";
    UserRecord += clsDate::GetSystemDateAndTime() + separator;
    UserRecord += CurrentUser.UserName + separator;
    UserRecord += clsUtil::EncryptText(CurrentUser.Password) + separator;
    UserRecord += to_string(CurrentUser.GetPermissions());
    
    return UserRecord;
}

void clsLoginRecords::_AddLoginRecordToFile(string stLoginRecord)
{
    fstream MyFile;
    MyFile.open("LoginRecords.txt", ios::out | ios::app);

    if (MyFile.is_open())
    {
        MyFile << stLoginRecord << endl;
        MyFile.close();
    }
}


clsLoginRecords::stLoginRegisterRecord clsLoginRecords::ConvertLoginRegisterLineToRecord(string Line, string Seperator)
{
    stLoginRegisterRecord LoginRegisterRecord;


    vector <string> LoginRegisterDataLine = clsString::Split(Line, Seperator);
    LoginRegisterRecord.DateTime = LoginRegisterDataLine[0];
    LoginRegisterRecord.UserName = LoginRegisterDataLine[1];
    LoginRegisterRecord.Password = clsUtil::DecryptText(LoginRegisterDataLine[2]);
    LoginRegisterRecord.Permissions = stoi(LoginRegisterDataLine[3]);

    return LoginRegisterRecord;

}

vector<clsLoginRecords::stLoginRegisterRecord> clsLoginRecords::GetLoginRegisterList()
{
    vector <stLoginRegisterRecord> vLoginRegisterRecord;

    fstream MyFile;
    MyFile.open("LoginRecords.txt", ios::in);//read Mode

    if (MyFile.is_open())
    {

        string Line;

        stLoginRegisterRecord LoginRegisterRecord;

        while (getline(MyFile, Line))
        {

            LoginRegisterRecord = ConvertLoginRegisterLineToRecord(Line);

            vLoginRegisterRecord.push_back(LoginRegisterRecord);

        }

        MyFile.close();

    }

    return vLoginRegisterRecord;

}

void clsLoginRecords::SaveLoginRecord()
{
    _AddLoginRecordToFile(_ConvertLoginRecordToLine());
}



