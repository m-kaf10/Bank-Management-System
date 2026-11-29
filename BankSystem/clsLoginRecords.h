#pragma once
#include <iostream>
#include <fstream>
#include "clsDate.h"
#include "clsUtil.h"
#include "Global.h"

class clsLoginRecords {

public:

    struct stLoginRegisterRecord
    {
        string DateTime;
        string UserName;
        string Password;
        int Permissions;

    };

    static  vector <stLoginRegisterRecord> GetLoginRegisterList();


    static void SaveLoginRecord();

    static stLoginRegisterRecord ConvertLoginRegisterLineToRecord(string Line, string Seperator = "#//#");

private:

	static string _ConvertLoginRecordToLine( string Seperator = "#//#");
	
	static void _AddLoginRecordToFile(string stLoginRecord);




};
